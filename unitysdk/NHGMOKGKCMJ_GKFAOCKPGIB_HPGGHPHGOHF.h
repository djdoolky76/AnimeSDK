#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x789840)
#define NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF_TypeDefinitionIndex = 77447;

struct alignas(4) NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF
{
	::System::IntPtr DBGHFAKCAPN; // 0x10

	::System::Void _ctor(::System::IntPtr DBGHFAKCAPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF__CTOR_OFFSET))(this, DBGHFAKCAPN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF_DISPOSE_OFFSET))(this);
	}
};
