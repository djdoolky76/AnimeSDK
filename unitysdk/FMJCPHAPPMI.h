#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMJCPHAPPMI_JIFBOKPDDIC.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }

#define FMJCPHAPPMI_LDKCACCPPPB_OFFSET UNITYSDK_OFFSET(0x7F5430)

inline static constexpr unsigned int FMJCPHAPPMI_TypeDefinitionIndex = 67660;

struct alignas(4) FMJCPHAPPMI
{
	::System::Boolean KJBHBABAHIL; // 0x10
	::System::Byte _padding0[0x3];
	::FMJCPHAPPMI_JIFBOKPDDIC MAGGJAGKHNI; // 0x14
	::System::Int32 AJDNOJJIEAH; // 0x18

	::System::Void LDKCACCPPPB(::System::Action_1<::System::Boolean>* IANLPOCECKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FMJCPHAPPMI_LDKCACCPPPB_OFFSET))(this, IANLPOCECKA);
	}
};
