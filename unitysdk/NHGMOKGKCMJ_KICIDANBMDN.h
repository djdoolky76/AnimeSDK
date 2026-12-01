#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NHGMOKGKCMJ_KICIDANBMDN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x5C7530)

inline static constexpr unsigned int NHGMOKGKCMJ_KICIDANBMDN_TypeDefinitionIndex = 77445;

struct alignas(4) NHGMOKGKCMJ_KICIDANBMDN
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_KICIDANBMDN_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
