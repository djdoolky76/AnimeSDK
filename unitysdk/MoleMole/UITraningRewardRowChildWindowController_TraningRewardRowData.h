#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class NAOIMIPFMDP;

namespace MoleMole
{
	inline static constexpr unsigned int UITraningRewardRowChildWindowController_TraningRewardRowData_TypeDefinitionIndex = 44284;

	struct alignas(8) UITraningRewardRowChildWindowController_TraningRewardRowData
	{
		::NAOIMIPFMDP* RewardTemplate; // 0x10
		::System::Int32 Index; // 0x18
	};
}
