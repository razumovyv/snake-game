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
#include <SFML/Graphics/Image.hpp>
#include <SFML/Graphics/Texture.hpp>

namespace core {

template<typename AssetType>
concept IsTexture = std::is_same_v<AssetType, sf::Texture>;

template<typename AssetType>
concept IsFont = std::is_same_v<AssetType, sf::Font>;

template<typename AssetType>
concept IsSoundBuffer = std::is_same_v<AssetType, sf::SoundBuffer>;

template<typename AssetType>
concept IsImage = std::is_same_v<AssetType, sf::Image>;

template<typename AssetType>
concept IsAsset = IsTexture<AssetType> || IsFont<AssetType> ||
                  IsSoundBuffer<AssetType> || IsImage<AssetType>;

template<typename AssetId>
concept Enumerable = std::is_enum_v<AssetId>;

template<typename AssetId>
concept IsString = std::is_same_v<AssetId, std::string>;

template<typename AssetId>
concept CorrectIdType = Enumerable<AssetId> || IsString<AssetId>;

template<CorrectIdType AssetId, IsAsset AssetType>
class Assets
{
public:
  Assets() = default;
  Assets(
    const std::initializer_list<std::pair<AssetId, std::string>>& filesList);
  Assets(
    const std::initializer_list<std::pair<AssetId, AssetType>>& assetsList);
  ~Assets() = default;
  bool addFromFile(const AssetId& assetId, const std::string& fileName);
  bool addFromAsset(const AssetId& assetId, const AssetType& asset);
  const AssetType& getAsset(const AssetId& assetId) const&;

private:
  std::unordered_map<AssetId, std::unique_ptr<AssetType>> container_;
};

template<CorrectIdType AssetId, IsAsset AssetType>
Assets<AssetId, AssetType>::Assets(
  const std::initializer_list<std::pair<AssetId, std::string>>& filesList)
{
  for (auto& asset : filesList) {
    if ((asset.second != "") && (std::filesystem::exists(asset.second))) {
      auto result = container_.insert(
        { asset.first, std::make_unique<AssetType>(AssetType(asset.second)) });
      if (!result.second) {
        std::cerr << "Assets(): Актив с AssetId: " << asset.first
                  << " не будет загружен. Ошибка вставки в контейнер.\n";
      }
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
    auto result = container_.insert(
      { asset.first, std::make_unique<AssetType>(AssetType(asset.second)) });
    if (!result.second) {
      std::cerr << "Assets(): Актив с AssetId: " << asset.first
                << " не будет загружен. Ошибка вставки в контейнер.\n";
    }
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

  auto result =
    container_.insert({ assetId, std::make_unique<AssetType>(fileName) });
  if (!result.second) {
    return false;
  }
  return true;
}

template<CorrectIdType AssetId, IsAsset AssetType>
bool
Assets<AssetId, AssetType>::addFromAsset(const AssetId& assetId,
                                         const AssetType& asset)
{
  auto result = container_.insert({ assetId, asset });
  if (!result.second) {
    return false;
  }
  return true;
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