#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A298BFE4817423D3.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/miHoYo/HYG/Tile/EnableCondition.h"
#include "unitysdk/miHoYo/HYG/Tile/TransformData.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }
namespace miHoYo::HYG::Tile { class TileIndexCondition; }

#define MIHOYO_HYG_TILE_TILEOBJECT_CALCULATEWORLDTRANSFORM_1_OFFSET UNITYSDK_OFFSET(0xCDB8320)
#define MIHOYO_HYG_TILE_TILEOBJECT_CALCULATEWORLDTRANSFORM_2_OFFSET UNITYSDK_OFFSET(0xCDB9330)
#define MIHOYO_HYG_TILE_TILEOBJECT_CALCULATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCDB74A0)
#define MIHOYO_HYG_TILE_TILEOBJECT_CLEAR_OFFSET UNITYSDK_OFFSET(0xCDB8F20)
#define MIHOYO_HYG_TILE_TILEOBJECT_GET_TRS_MODEL2WORLD_OFFSET UNITYSDK_OFFSET(0xCDB8000)
#define MIHOYO_HYG_TILE_TILEOBJECT_SHOULDENABLE_OFFSET UNITYSDK_OFFSET(0xCDB9170)
#define MIHOYO_HYG_TILE_TILEOBJECT_SHOWTILECONDITION_OFFSET UNITYSDK_OFFSET(0xCDB90D0)
#define MIHOYO_HYG_TILE_TILEOBJECT_TRYGETPACKEDLOCAL_OFFSET UNITYSDK_OFFSET(0xCDB81C0)
#define MIHOYO_HYG_TILE_TILEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCDB82E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileObject_TypeDefinitionIndex = 16269;

	class TileObject : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::EnableCondition enableCondition; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Tile::TileIndexCondition* condition; // 0x18
		::miHoYo::HYG::Tile::TransformData standardLocal; // 0x20
		::miHoYo::HYG::Tile::TransformData standardToModel; // 0x44
		::System::Nullable_1<::UnityEngine::Matrix4x4> _trs_model2world; // 0x68
		::System::Byte _padding1[0x3C];
		::System::Boolean _isPackedLocalResolved; // 0xAC
		::System::Boolean _hasPackedLocal; // 0xAD
		::System::Byte _padding2[0x2];
		::A298BFE4817423D3 _packedLocal; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void CalculateWorldTransform(::UnityEngine::Matrix4x4 FC26E0819EF4DB96, ::UnityEngine::Vector3& FAAC1DF0249688FD, ::UnityEngine::Vector3& E0CBC3841C67430C, ::UnityEngine::Quaternion& BAE8FA50B3BC5D51, ::System::Boolean A16FA7A497B0AE30)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_CALCULATEWORLDTRANSFORM_OFFSET))(this, FC26E0819EF4DB96, FAAC1DF0249688FD, E0CBC3841C67430C, BAE8FA50B3BC5D51, A16FA7A497B0AE30);
		}

		::System::Boolean TryGetPackedLocal(::A298BFE4817423D3& E7F83F410DCA8A45)
		{
			return ((::System::Boolean(*)(::PVOID, ::A298BFE4817423D3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_TRYGETPACKEDLOCAL_OFFSET))(this, E7F83F410DCA8A45);
		}

		::System::Void CalculateWorldTransform_1(::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Vector3 BC2CFC4EF5E5DB0C, ::UnityEngine::Quaternion B23575F9F099912A, ::UnityEngine::Vector3& FAAC1DF0249688FD, ::UnityEngine::Vector3& E0CBC3841C67430C, ::UnityEngine::Quaternion& BAE8FA50B3BC5D51, ::System::Boolean A16FA7A497B0AE30)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_CALCULATEWORLDTRANSFORM_1_OFFSET))(this, B054E8E6430BB0A7, BC2CFC4EF5E5DB0C, B23575F9F099912A, FAAC1DF0249688FD, E0CBC3841C67430C, BAE8FA50B3BC5D51, A16FA7A497B0AE30);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_CLEAR_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 get_TRS_Model2World()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_GET_TRS_MODEL2WORLD_OFFSET))(this);
		}

		::System::Boolean ShowTileCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_SHOWTILECONDITION_OFFSET))(this);
		}

		::System::Boolean ShouldEnable(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* A66D47E1585A19DA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_SHOULDENABLE_OFFSET))(this, B5F9B0D59C9B2BF4, A66D47E1585A19DA);
		}

		::System::Void CalculateWorldTransform_2(::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Vector3 BC2CFC4EF5E5DB0C, ::UnityEngine::Quaternion B23575F9F099912A, ::UnityEngine::Vector3& FAAC1DF0249688FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEOBJECT_CALCULATEWORLDTRANSFORM_2_OFFSET))(this, B054E8E6430BB0A7, BC2CFC4EF5E5DB0C, B23575F9F099912A, FAAC1DF0249688FD);
		}
	};
}
