#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderObject.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Tile { class TileObject; }

#define MIHOYO_HYG_TILE_TILEPREFAB_ALLMESHRENDERERSUSEBRGSUPPORTEDEFFECTSHADERS_OFFSET UNITYSDK_OFFSET(0xA101390)
#define MIHOYO_HYG_TILE_TILEPREFAB_CANCONVERTPREFABTOBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xA100C60)
#define MIHOYO_HYG_TILE_TILEPREFAB_CLEAR_OFFSET UNITYSDK_OFFSET(0xA100BB0)
#define MIHOYO_HYG_TILE_TILEPREFAB_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xA101950)
#define MIHOYO_HYG_TILE_TILEPREFAB_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xA1016E0)
#define MIHOYO_HYG_TILE_TILEPREFAB__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1019B0)
#define MIHOYO_HYG_TILE_TILEPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0xA101910)
#define MIHOYO_HYG_TILE_TILEPREFAB___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1016D0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TilePrefab_TypeDefinitionIndex = 23859;

	class TilePrefab : public ::miHoYo::HYG::Tile::TileRenderObject
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_BRGSupportedEffectShaderNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TilePrefab_TypeDefinitionIndex)->GetStaticField(0x9A40, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet_BRGValidComponents()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(TilePrefab_TypeDefinitionIndex)->GetStaticField(0x9A48, 2);
		}
		::UnityEngine::GameObject* prefab; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB__CCTOR_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB_CLEAR_OFFSET))(this);
		}

		static ::System::Boolean CanConvertPrefabToBatchRendererGroup(::miHoYo::HYG::Tile::TilePrefab* BBC8FC5B6B92A012)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TilePrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB_CANCONVERTPREFABTOBATCHRENDERERGROUP_OFFSET))(BBC8FC5B6B92A012);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		static ::System::Boolean AllMeshRenderersUseBRGSupportedEffectShaders(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB_ALLMESHRENDERERSUSEBRGSUPPORTEDEFFECTSHADERS_OFFSET))(BE688BEEBC74A929);
		}

		::miHoYo::HYG::Tile::TileObject* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileObject*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPREFAB_GET_ISRESVALID_OFFSET))(this);
		}
	};
}
