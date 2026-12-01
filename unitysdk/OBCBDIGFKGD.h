#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJMIGJJFFLF.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define OBCBDIGFKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x712E20)

inline static constexpr unsigned int OBCBDIGFKGD_TypeDefinitionIndex = 42427;

struct alignas(8) OBCBDIGFKGD
{
	::System::UInt32 NLIINCEFNPO; // 0x10
	::JJMIGJJFFLF HJFOGLCFOIK; // 0x14
	::System::Boolean EHAOOPGDENF; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_1<::System::Action*>* AMMFDLMCGAM; // 0x20

	::System::Void _ctor(::System::UInt32 PKLLJJCNPHE, ::JJMIGJJFFLF ELJDKDLLBHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::JJMIGJJFFLF))((::PBYTE)hIl2Cpp + OBCBDIGFKGD__CTOR_OFFSET))(this, PKLLJJCNPHE, ELJDKDLLBHI);
	}
};
