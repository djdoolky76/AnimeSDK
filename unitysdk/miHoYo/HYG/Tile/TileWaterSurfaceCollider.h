#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/EnableCondition.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TileWaterSurfaceOffsetType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }
namespace miHoYo::HYG::Tile { class TileIndexCondition; }

#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_CALCULATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB0ADAF0)
#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_CLEAR_OFFSET UNITYSDK_OFFSET(0xB0AD8C0)
#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_GETOFFSETY_OFFSET UNITYSDK_OFFSET(0xB0ADCD0)
#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xB0ADF10)
#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_SHOULDENABLE_OFFSET UNITYSDK_OFFSET(0xB0ADD70)
#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_SHOWTILECONDITION_OFFSET UNITYSDK_OFFSET(0xB0ADA50)
#define MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AE0D0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileWaterSurfaceCollider_TypeDefinitionIndex = 6167;

	class TileWaterSurfaceCollider : public ::System::Object
	{
	public:
		// static const ::System::Single RiverOffsetY; // 0x0
		// static const ::System::Single SeaOffsetY; // 0x0
		::miHoYo::HYG::Tile::EnableCondition enableCondition; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Tile::TileIndexCondition* condition; // 0x18
		::miHoYo::HYG::Tile::TileWaterSurfaceOffsetType offsetType; // 0x20
		::System::Boolean generateNavMeshObstacle; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_CLEAR_OFFSET))(this);
		}

		::System::Boolean ShowTileCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_SHOWTILECONDITION_OFFSET))(this);
		}

		::System::Void CalculateWorldTransform(::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Vector3 BC2CFC4EF5E5DB0C, ::UnityEngine::Quaternion B23575F9F099912A, ::UnityEngine::Vector3& FAAC1DF0249688FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_CALCULATEWORLDTRANSFORM_OFFSET))(this, B054E8E6430BB0A7, BC2CFC4EF5E5DB0C, B23575F9F099912A, FAAC1DF0249688FD);
		}

		::System::Boolean ShouldEnable(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* A66D47E1585A19DA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_SHOULDENABLE_OFFSET))(this, B5F9B0D59C9B2BF4, A66D47E1585A19DA);
		}

		::miHoYo::HYG::Tile::TileWaterSurfaceCollider* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileWaterSurfaceCollider*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		static ::System::Single GetOffsetY(::miHoYo::HYG::Tile::TileWaterSurfaceOffsetType E9EEEE447252C557)
		{
			return ((::System::Single(*)(::miHoYo::HYG::Tile::TileWaterSurfaceOffsetType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEWATERSURFACECOLLIDER_GETOFFSETY_OFFSET))(E9EEEE447252C557);
		}
	};
}
