#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Tile { class BakedDecalVariation; }
namespace miHoYo::HYG::Tile { class DecalConfig; }

#define MIHOYO_HYG_TILE_BAKEDDECALCONFIGENTRY_TORUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0x88C9620)
#define MIHOYO_HYG_TILE_BAKEDDECALCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x88C9610)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedDecalConfigEntry_TypeDefinitionIndex = 19578;

	class BakedDecalConfigEntry : public ::System::Object
	{
	public:
		::System::Byte decalId; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* desc; // 0x18
		::miHoYo::HYG::Tile::BakedDecalVariation* variation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDDECALCONFIGENTRY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::DecalConfig* ToRuntimeConfig()
		{
			return ((::miHoYo::HYG::Tile::DecalConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDDECALCONFIGENTRY_TORUNTIMECONFIG_OFFSET))(this);
		}
	};
}
