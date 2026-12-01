#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIAPFHDCEMF_NGNHAAFBGJH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CIAPFHDCEMF_PACKAGEINFORECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x84D5C0)

inline static constexpr unsigned int CIAPFHDCEMF_PackageInfoRecord_TypeDefinitionIndex = 91929;

struct alignas(8) CIAPFHDCEMF_PackageInfoRecord
{
	::System::String* packageType; // 0x10

	::System::Void _ctor(::CIAPFHDCEMF_NGNHAAFBGJH HJPJKJBHBCG)
	{
		return ((::System::Void(*)(::PVOID, ::CIAPFHDCEMF_NGNHAAFBGJH))((::PBYTE)hIl2Cpp + CIAPFHDCEMF_PACKAGEINFORECORD__CTOR_OFFSET))(this, HJPJKJBHBCG);
	}
};
