#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FloorAdaptMode.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FloorFitEdge.h"

#define FF4939F855D20598_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB4E9110)
#define FF4939F855D20598_F6698C95D0ACF082_OFFSET UNITYSDK_OFFSET(0xB4E90F0)

inline static constexpr unsigned int FF4939F855D20598_TypeDefinitionIndex = 7648;

struct alignas(4) FF4939F855D20598
{
	::miHoYo::HYG::UGC::Region::FloorAdaptMode B1BF81267B3BC0D2; // 0x10
	::miHoYo::HYG::UGC::Region::FloorFitEdge E6291CE8405533F8; // 0x14
	::System::Single BABEC434AAC59008; // 0x18

	/*
	static ::FF4939F855D20598 F6698C95D0ACF082()
	{
		return ((::FF4939F855D20598(*)())((::PBYTE)hIl2Cpp + FF4939F855D20598_F6698C95D0ACF082_OFFSET))();
	}
	*/

	/*
	static ::FF4939F855D20598 E84542482F940AEF(::miHoYo::HYG::UGC::Region::FloorAdaptMode AD0883B4E44D676B, ::miHoYo::HYG::UGC::Region::FloorFitEdge A62C41BF2F84DBC0, ::System::Single F4A01B25E913E685)
	{
		return ((::FF4939F855D20598(*)(::miHoYo::HYG::UGC::Region::FloorAdaptMode, ::miHoYo::HYG::UGC::Region::FloorFitEdge, ::System::Single))((::PBYTE)hIl2Cpp + FF4939F855D20598_E84542482F940AEF_OFFSET))(AD0883B4E44D676B, A62C41BF2F84DBC0, F4A01B25E913E685);
	}
	*/
};
