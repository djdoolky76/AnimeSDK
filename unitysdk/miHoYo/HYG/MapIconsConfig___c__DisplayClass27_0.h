#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig_Type.h"

namespace miHoYo::HYG { class MapIconConfig; }
namespace miHoYo::HYG { class MapIconConfigList; }

#define MIHOYO_HYG_MAPICONSCONFIG___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB10D360)
#define MIHOYO_HYG_MAPICONSCONFIG___C__DISPLAYCLASS27_0__GETMAPICONCONFIG_B__0_OFFSET UNITYSDK_OFFSET(0xB10D380)
#define MIHOYO_HYG_MAPICONSCONFIG___C__DISPLAYCLASS27_0__GETMAPICONCONFIG_B__1_OFFSET UNITYSDK_OFFSET(0xB10D3A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconsConfig___c__DisplayClass27_0_TypeDefinitionIndex = 6383;

	class MapIconsConfig___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::UInt32 configId; // 0x10
		::miHoYo::HYG::MapIconConfig_Type type; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetMapIconConfig_b__0(::miHoYo::HYG::MapIconConfigList* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MapIconConfigList*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG___C__DISPLAYCLASS27_0__GETMAPICONCONFIG_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _GetMapIconConfig_b__1(::miHoYo::HYG::MapIconConfig* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MapIconConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPICONSCONFIG___C__DISPLAYCLASS27_0__GETMAPICONCONFIG_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
