// File assets_manager_base.hpp --------------------------------------
#ifndef CORE_ASSETS_MANAGER_BASE_HPP_
#define CORE_ASSETS_MANAGER_BASE_HPP_

#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Font.hpp>


#include <unordered_map>
#include <string>
#include <type_traits>
#include <iostream>

namespace core {
template <typename AssetId, typename AssetType>
class AssetsManager {
private:
    std::unordered_map<AssetId, AssetType> m_conteiner;

public:
    int addFromFile(const AssetId& assetId, const std::string& fileName);
    void eraseAsset(const AssetId& assetId);
    const AssetType& getAsset(const AssetId& assetId) const &;
    AssetsManager() = default;
    ~AssetsManager() = default;
};

template <typename AssetId, typename AssetType>
int AssetsManager<AssetId, AssetType>::addFromFile(const AssetId& assetId, const std::string& fileName){
    AssetType asset;
    bool result = false;
    if (std::is_same<AssetType,sf::Texture>()){
        std::cout << "Loading texture" ;
        result = asset.loadFromFile(fileName);
    } 
    if (std::is_same<AssetType,sf::Font>()){
        std::cout << "Loading fonts...\n" ;
        result = asset.openFromFile(fileName);
    }

    if(!result) return -1;

    m_conteiner.insert({assetId, asset});
    return 0;
}

template <typename AssetId, typename AssetType>
void AssetsManager<AssetId, AssetType>::eraseAsset(const AssetId& assetId){
    m_conteiner.erase(assetId);
}

template <typename AssetId, typename AssetType>
const AssetType& AssetsManager<AssetId, AssetType>::getAsset(const AssetId& assetId) const &{
    return m_conteiner.at(assetId);
}

} // namespace core
#endif
// End of file assets_manager_base.hpp ---------------------------------