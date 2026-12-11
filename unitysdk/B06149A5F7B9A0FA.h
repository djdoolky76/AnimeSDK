#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B06149A5F7B9A0FA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8921800)
#define B06149A5F7B9A0FA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x89217F0)
#define B06149A5F7B9A0FA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8921990)

inline static constexpr unsigned int B06149A5F7B9A0FA_TypeDefinitionIndex = 19738;

struct alignas(4) B06149A5F7B9A0FA
{
	::miHoYo::HYG::EntityPerformanceQuality F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::EntityPerformanceQuality E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + B06149A5F7B9A0FA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B06149A5F7B9A0FA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::EntityPerformanceQuality BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + B06149A5F7B9A0FA_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
