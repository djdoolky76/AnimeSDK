#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TileColliderObject.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }
namespace miHoYo::HYG::Tile { class TileObject; }

#define MIHOYO_HYG_TILE_TILEMESHCOLLIDER_CALCULATEWORLDCOLLIDERBOUNDS_OFFSET UNITYSDK_OFFSET(0xB35D720)
#define MIHOYO_HYG_TILE_TILEMESHCOLLIDER_CLEAR_OFFSET UNITYSDK_OFFSET(0xB35E0D0)
#define MIHOYO_HYG_TILE_TILEMESHCOLLIDER_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xB35E420)
#define MIHOYO_HYG_TILE_TILEMESHCOLLIDER_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xB35E190)
#define MIHOYO_HYG_TILE_TILEMESHCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB35E3D0)
#define MIHOYO_HYG_TILE_TILEMESHCOLLIDER___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB35E180)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileMeshCollider_TypeDefinitionIndex = 7218;

	class TileMeshCollider : public ::miHoYo::HYG::Tile::TileColliderObject
	{
	public:
		::UnityEngine::Mesh* mesh; // 0xD0
		::System::Int32 colliderLayer; // 0xD8
		::System::Boolean isTrigger; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEMESHCOLLIDER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds CalculateWorldColliderBounds(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEMESHCOLLIDER_CALCULATEWORLDCOLLIDERBOUNDS_OFFSET))(this, F40299133D2841E7, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEMESHCOLLIDER_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEMESHCOLLIDER___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileObject* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileObject*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEMESHCOLLIDER_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEMESHCOLLIDER_GET_ISRESVALID_OFFSET))(this);
		}
	};
}
