//---------------------- File assets.hpp --------------------------------------
#ifndef CORE_ASSETS_HPP_
#define CORE_ASSETS_HPP_

#include <filesystem>
#include <iostream>
#include <memory>
#include <type_traits>
#include <unordered_map>

#include <SFML/Audio/SoundBuffer.hpp>
#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Texture.hpp>

namespace core {

template<typename AssetType>
concept IsTexture = std::is_same_v<AssetType, sf::Texture>;

template<typename AssetType>
concept IsFont = std::is_same_v<AssetType, sf::Font>;

template<typename AssetType>
concept IsSoundBuffer = std::is_same_v<AssetType, sf::SoundBuffer>;

template<typename AssetType>
concept IsAsset =
  IsTexture<AssetType> || IsFont<AssetType> || IsSoundBuffer<AssetType>;

template<typename AssetId>
concept Enumerable = std::is_enum_v<AssetId>;

template<typename AssetId>
concept IsString = std::is_same_v<AssetId, std::string>;

template<typename AssetId>
concept CorrectIdType = Enumerable<AssetId> || IsString<AssetId>;

template<CorrectIdType AssetId, IsAsset AssetType>
class Assets
{
private:
  std::unordered_map<AssetId, std::shared_ptr<AssetType>> container_;

public:
  bool addFromFile(const AssetId& assetId, const std::string& fileName);
  bool addFromAsset(const AssetId& assetId, const AssetType& asset);
  void eraseAsset(const AssetId& assetId);
  const AssetType& getAsset(const AssetId& assetId) const&;
  Assets() = default;
  Assets(
    const std::initializer_list<std::pair<AssetId, std::string>>& filesList);
  Assets(
    const std::initializer_list<std::pair<AssetId, AssetType>>& assetsList);
  ~Assets() = default;
};

template<CorrectIdType AssetId, IsAsset AssetType>
Assets<AssetId, AssetType>::Assets(
  const std::initializer_list<std::pair<AssetId, std::string>>& filesList)
{
  for (auto& asset : filesList) {
    if ((asset.second != "") && (std::filesystem::exists(asset.second))) {
      container_.insert(
        { asset.first, std::make_shared<AssetType>(AssetType(asset.second)) });
    } else {
      std::cerr
        << "Assets(): Актив с AssetId: " << asset.first
        << " не будет загружен. Имя файла пусто, или файла не существет.\n";
    }
  }
}

template<CorrectIdType AssetId, IsAsset AssetType>
Assets<AssetId, AssetType>::Assets(
  const std::initializer_list<std::pair<AssetId, AssetType>>& assetsList)
{
  for (auto& asset : assetsList) {
    container_.insert(
      { asset.first, std::make_shared<AssetType>(AssetType(asset.second)) });
  }
}

template<CorrectIdType AssetId, IsAsset AssetType>
bool
Assets<AssetId, AssetType>::addFromFile(const AssetId& assetId,
                                        const std::string& fileName)
{
  if (!std::filesystem::exists(fileName)) {
    std::cerr << "addFromFile(): Актив не будет загружен. Имя файла пусто, или "
                 "файла не существет.\n";
    return false;
  }
  std::shared_ptr<AssetType> asset;
  constexpr bool isFont = std::is_same<decltype(*asset), sf::Font>();
  constexpr bool isTexture = std::is_same<decltype(*asset), sf::Texture>();
  constexpr bool isSoundBuffer =
    std::is_same<decltype(*asset), sf::SoundBuffer>();
  bool result = false;

  if constexpr (isFont) {
    result = *asset.openFromFile(fileName);
  }
  if constexpr (isTexture) {
    result = *asset.loadFromFile(fileName);
  }
  if constexpr (isSoundBuffer) {
    result = *asset.loadFromFile(fileName);
  }
  if (!result) {
    std::cerr << "addFromFile(): Не удалось загрузить актив из файла. \n";
    return false;
  }
  container_.insert({ assetId, asset });
  return true;
}

template<CorrectIdType AssetId, IsAsset AssetType>
bool
Assets<AssetId, AssetType>::addFromAsset(const AssetId& assetId,
                                         const AssetType& asset)
{
  container_.insert({ assetId, asset });
  return true;
}

template<CorrectIdType AssetId, IsAsset AssetType>
void
Assets<AssetId, AssetType>::eraseAsset(const AssetId& assetId)
{
  container_.erase(assetId);
}

template<CorrectIdType AssetId, IsAsset AssetType>
const AssetType&
Assets<AssetId, AssetType>::getAsset(const AssetId& assetId) const&
{
  return *container_.at(assetId);
}

} // namespace core
#endif //! CORE_ASSETS_HPP_
//------------------- End of file assets.hpp ----------------------------------