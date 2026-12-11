#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Tile { class DecalContents; }

#define MIHOYO_HYG_TILE_DECALCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xA226140)
#define MIHOYO_HYG_TILE_DECALCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0xA226350)
#define MIHOYO_HYG_TILE_DECALCONFIG_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET UNITYSDK_OFFSET(0xA2262A0)
#define MIHOYO_HYG_TILE_DECALCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA226090)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int DecalConfig_TypeDefinitionIndex = 24242;

	class DecalConfig : public ::System::Object
	{
	public:
		::System::Byte decalId; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* desc; // 0x18
		::miHoYo::HYG::Tile::DecalContents* contents; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONFIG_CLEAR_OFFSET))(this);
		}

		::System::Void TryConvertTilePrefabToTileBatchRendererGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONFIG_TRYCONVERTTILEPREFABTOTILEBATCHRENDERERGROUP_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::DecalConfig* Copy()
		{
			return ((::miHoYo::HYG::Tile::DecalConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALCONFIG_COPY_OFFSET))(this);
		}
	};
}
