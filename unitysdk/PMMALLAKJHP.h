#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

class JIFLHGAPBFA;

#define PMMALLAKJHP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88B470)
#define PMMALLAKJHP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x38E580)
#define PMMALLAKJHP__CTOR_OFFSET UNITYSDK_OFFSET(0x5FE2C0)

inline static constexpr unsigned int PMMALLAKJHP_TypeDefinitionIndex = 42202;

struct alignas(8) PMMALLAKJHP
{
	::JIFLHGAPBFA* KONBLKIPFLK; // 0x10
	::System::Nullable_1<::System::Int32> EOHPAONJLMB; // 0x18

	::System::Void _ctor(::JIFLHGAPBFA* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + PMMALLAKJHP__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::JIFLHGAPBFA* PHHDCIKMJBO, ::System::Int32 PJFFFLJPPMK)
	{
		return ((::System::Void(*)(::PVOID, ::JIFLHGAPBFA*, ::System::Int32))((::PBYTE)hIl2Cpp + PMMALLAKJHP__CTOR_1_OFFSET))(this, PHHDCIKMJBO, PJFFFLJPPMK);
	}

	::System::Void _ctor_2(::JIFLHGAPBFA* PHHDCIKMJBO, ::System::Nullable_1<::System::Int32> PJFFFLJPPMK)
	{
		return ((::System::Void(*)(::PVOID, ::JIFLHGAPBFA*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + PMMALLAKJHP__CTOR_2_OFFSET))(this, PHHDCIKMJBO, PJFFFLJPPMK);
	}
};
