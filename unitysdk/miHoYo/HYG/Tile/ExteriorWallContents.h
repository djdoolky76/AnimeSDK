#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS_CLEAR_OFFSET UNITYSDK_OFFSET(0xABD5BB0)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xABD57D0)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xABD5E60)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS__CTOR_OFFSET UNITYSDK_OFFSET(0xABD5DD0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallContents_TypeDefinitionIndex = 4455;

	class ExteriorWallContents : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TilePrefab*>* prefabs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::ExteriorWallContents* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::ExteriorWallContents*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS_CLEAR_OFFSET))(this);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
