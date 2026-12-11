#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_PROTECTPUSHRECOVERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC13D1B0)
#define MIHOYO_HYG_HYGCAMERA_PROTECTPUSHRECOVERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC13D2D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int ProtectPushRecoverConfig_TypeDefinitionIndex = 11702;

	class ProtectPushRecoverConfig : public ::System::Object
	{
	public:
		::System::Single pushPercent; // 0x10
		::System::Single pushSpeed; // 0x14
		::System::Single minRecoverDistance; // 0x18
		::System::Single recoverStartTime; // 0x1C
		::System::Single recoverMinTime; // 0x20
		::System::Single recoverSpeed; // 0x24
		::System::Single recoverCondition1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_PROTECTPUSHRECOVERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_PROTECTPUSHRECOVERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
