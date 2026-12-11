#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_FFBA3C05A5AF96C6_TypeDefinitionIndex = 788;

	struct alignas(4) ShopModule_FFBA3C05A5AF96C6
	{
		::System::Boolean AA10B314ED8B370E; // 0x10
		::System::Boolean E67655D5B1843A62; // 0x11
		::System::Byte _padding0[0x6];
		::System::DateTime A84B086850670AD6; // 0x18
		::System::DateTime BF17826F3193C2E8; // 0x20
	};
}
