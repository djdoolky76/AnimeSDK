#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class HeightMapLayerConfig; }

#define MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG_GET_HEIGHTMAPMAXHEIGHT_OFFSET UNITYSDK_OFFSET(0xC2648D0)
#define MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG_GET_HEIGHTMAPMINHEIGHT_OFFSET UNITYSDK_OFFSET(0xC264B40)
#define MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG_RESETRUNTIMEFIELDS_OFFSET UNITYSDK_OFFSET(0xC264830)
#define MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC264DB0)
#define MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC264770)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TerrainHeightMapConfig_TypeDefinitionIndex = 12074;

	class TerrainHeightMapConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::Object** StaticGet_TerrainNodeSpreadability()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TerrainHeightMapConfig_TypeDefinitionIndex)->GetStaticField(0x9400, 2);
		}
		::UnityEngine::Material* terrainMaterialTemplate; // 0x18
		::System::Boolean enableBlur; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 blurRaiuds; // 0x24
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::HeightMapLayerConfig*>* layerCfgs; // 0x28
		::System::Nullable_1<::System::Single> _heightMapMinHeight; // 0x30
		::System::Nullable_1<::System::Single> _heightMapMaxHeight; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG__CCTOR_OFFSET))();
		}

		::System::Void ResetRuntimeFields()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG_RESETRUNTIMEFIELDS_OFFSET))(this);
		}

		::System::Single get_heightMapMaxHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG_GET_HEIGHTMAPMAXHEIGHT_OFFSET))(this);
		}

		::System::Single get_heightMapMinHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TERRAINHEIGHTMAPCONFIG_GET_HEIGHTMAPMINHEIGHT_OFFSET))(this);
		}
	};
}
