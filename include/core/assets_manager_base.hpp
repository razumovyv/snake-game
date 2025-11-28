// File assets_manager_base.hpp --------------------------------------
#ifndef CORE_ASSETS_MANAGER_BASE_HPP_
#define CORE_ASSETS_MANAGER_BASE_HPP_

#include <type_traits>
#include <unordered_map>

#include <SFML/Audio/SoundBuffer.hpp>
#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Texture.hpp>

namespace core {
template <typename AssetId, typename AssetType>
class AssetsManager {
private:
    std::unordered_map<AssetId, AssetType> conteiner_;

public:
    bool addFromFile(const AssetId& assetId, const std::string& fileName);
    void eraseAsset(const AssetId& assetId);
    const AssetType& getAsset(const AssetId& assetId) const&;
    AssetsManager() = default;
    AssetsManager(const std::initializer_list<std::pair<AssetId, std::string>>& assets);
    ~AssetsManager() = default;
};

template <typename AssetId, typename AssetType>
AssetsManager<AssetId, AssetType>::AssetsManager(const std::initializer_list<std::pair<AssetId, std::string>>& assets)
{
    for (auto& asset : assets) {
        if (asset.second != "") {
            conteiner_.insert({ asset.first, AssetType(asset.second) });
        }
    }
}

template <typename AssetId, typename AssetType>
bool AssetsManager<AssetId, AssetType>::addFromFile(const AssetId& assetId, const std::string& fileName)
{
    AssetType asset;
    constexpr bool isFont = std::is_same<decltype(asset), sf::Font>();
    constexpr bool isTexture = std::is_same<decltype(asset), sf::Texture>();
    constexpr bool isSoundBuffer = std::is_same<decltype(asset), sf::SoundBuffer>();
    bool result = false;

    if constexpr (isFont) {
        result = asset.openFromFile(fileName);
    }
    if constexpr (isTexture) {
        result = asset.loadFromFile(fileName);
    }
    if constexpr (isSoundBuffer) {
        result = asset.loadFromFile(fileName);
    }
    if (!result)
        return false;
    conteiner_.insert({ assetId, asset });
    return true;
}

template <typename AssetId, typename AssetType>
void AssetsManager<AssetId, AssetType>::eraseAsset(const AssetId& assetId)
{
    conteiner_.erase(assetId);
}

template <typename AssetId, typename AssetType>
const AssetType& AssetsManager<AssetId, AssetType>::getAsset(const AssetId& assetId) const&
{
    return conteiner_.at(assetId);
}

} // namespace core
#endif
// End of file assets_manager_base.hpp ---------------------------------