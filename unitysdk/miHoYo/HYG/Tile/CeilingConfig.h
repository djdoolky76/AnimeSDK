#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class CeilingContents; }

#define MIHOYO_HYG_TILE_CEILINGCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5D6200)
#define MIHOYO_HYG_TILE_CEILINGCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0xC5D6040)
#define MIHOYO_HYG_TILE_CEILINGCONFIG_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC5D6360)
#define MIHOYO_HYG_TILE_CEILINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D6590)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CeilingConfig_TypeDefinitionIndex = 13395;

	class CeilingConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::CeilingContents* contents; // 0x10
		::UnityEngine::Material* mainSharedMaterial; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::CeilingConfig* Copy()
		{
			return ((::miHoYo::HYG::Tile::CeilingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONFIG_COPY_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONFIG_CLEAR_OFFSET))(this);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONFIG_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
