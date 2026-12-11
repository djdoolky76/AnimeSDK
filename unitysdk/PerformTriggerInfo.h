#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_TriggerConfig; }

#define PERFORMTRIGGERINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3AB990)
#define PERFORMTRIGGERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD3ABAA0)

inline static constexpr unsigned int PerformTriggerInfo_TypeDefinitionIndex = 18280;

class PerformTriggerInfo : public ::System::Object
{
public:
	::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig* triggerConfig; // 0x10
	::System::UInt64 PerformanceId; // 0x18
	::System::UInt32 mutexGroupId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PERFORMTRIGGERINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PERFORMTRIGGERINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
