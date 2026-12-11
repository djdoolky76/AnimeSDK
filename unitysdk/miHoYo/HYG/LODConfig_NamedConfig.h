#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"

namespace System { class String; }
namespace miHoYo::HYG { class LODConfig_PlatformConfig; }

#define MIHOYO_HYG_LODCONFIG_NAMEDCONFIG_GETPLATFORMCONFIG_OFFSET UNITYSDK_OFFSET(0xD2C8B70)
#define MIHOYO_HYG_LODCONFIG_NAMEDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C8FF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LODConfig_NamedConfig_TypeDefinitionIndex = 17914;

	class LODConfig_NamedConfig : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::miHoYo::HYG::LODConfig_PlatformConfig* PC; // 0x18
		::miHoYo::HYG::LODConfig_PlatformConfig* Mobile; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_NAMEDCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::LODConfig_PlatformConfig* GetPlatformConfig(::miHoYo::HYG::EPlatformEnum B15092996BE14091)
		{
			return ((::miHoYo::HYG::LODConfig_PlatformConfig*(*)(::PVOID, ::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_NAMEDCONFIG_GETPLATFORMCONFIG_OFFSET))(this, B15092996BE14091);
		}
	};
}
