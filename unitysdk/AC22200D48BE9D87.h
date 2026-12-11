#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class UIMemorySnapshot; }
namespace miHoYo::HYG { class UIMemorySnapshotDiff; }

#define AC22200D48BE9D87_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0xCF0A790)

inline static constexpr unsigned int AC22200D48BE9D87_TypeDefinitionIndex = 16775;

class AC22200D48BE9D87 : public ::System::Object
{
public:
	static ::miHoYo::HYG::UIMemorySnapshotDiff* F7BBB46156606624(::miHoYo::HYG::UIMemorySnapshot* F51A81626BACC6A2, ::miHoYo::HYG::UIMemorySnapshot* B131947F5079090A)
	{
		return ((::miHoYo::HYG::UIMemorySnapshotDiff*(*)(::miHoYo::HYG::UIMemorySnapshot*, ::miHoYo::HYG::UIMemorySnapshot*))((::PBYTE)hIl2Cpp + AC22200D48BE9D87_F7BBB46156606624_OFFSET))(F51A81626BACC6A2, B131947F5079090A);
	}
};
