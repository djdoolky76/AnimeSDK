#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace System { class String; }

#define A4D2758F8AEEC627_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0x866A060)

inline static constexpr unsigned int A4D2758F8AEEC627_TypeDefinitionIndex = 1825;

struct alignas(4) A4D2758F8AEEC627
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067; // 0x38

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A4D2758F8AEEC627_EA62B4EC9334479A_OFFSET))(this);
	}
};
