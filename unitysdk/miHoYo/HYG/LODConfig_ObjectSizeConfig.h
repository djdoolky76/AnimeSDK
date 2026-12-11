#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"

namespace miHoYo::HYG { class LODConfig_PlatformConfig; }

#define MIHOYO_HYG_LODCONFIG_OBJECTSIZECONFIG_GETPLATFORMCONFIG_OFFSET UNITYSDK_OFFSET(0xD2C8AC0)
#define MIHOYO_HYG_LODCONFIG_OBJECTSIZECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C8FE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LODConfig_ObjectSizeConfig_TypeDefinitionIndex = 17913;

	class LODConfig_ObjectSizeConfig : public ::System::Object
	{
	public:
		::System::Single ObjectSize; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::LODConfig_PlatformConfig* PC; // 0x18
		::miHoYo::HYG::LODConfig_PlatformConfig* Mobile; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_OBJECTSIZECONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::LODConfig_PlatformConfig* GetPlatformConfig(::miHoYo::HYG::EPlatformEnum B15092996BE14091)
		{
			return ((::miHoYo::HYG::LODConfig_PlatformConfig*(*)(::PVOID, ::miHoYo::HYG::EPlatformEnum))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_OBJECTSIZECONFIG_GETPLATFORMCONFIG_OFFSET))(this, B15092996BE14091);
		}
	};
}
