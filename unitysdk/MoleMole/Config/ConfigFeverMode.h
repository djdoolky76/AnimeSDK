#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_CONFIGFEVERMODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1087FFF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFeverMode_TypeDefinitionIndex = 54593;

	class ConfigFeverMode : public ::System::Object
	{
	public:
		::System::Single DownLevelLockTime; // 0x10
		::System::Single FeverReduceCDTime; // 0x14
		::System::Single FeverValueAfterExitFeverMode; // 0x18
		::System::Single FeverRatioWhenReduce; // 0x1C
		::System::Single FeverReduceNumPerSecond; // 0x20
		::System::Single FeverRatioWhenAdd; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFEVERMODE__CTOR_OFFSET))(this);
		}
	};
}
