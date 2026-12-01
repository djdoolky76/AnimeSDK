#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADDAPCJGAFE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GPDHHANAGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x851900)

inline static constexpr unsigned int GPDHHANAGEC_TypeDefinitionIndex = 65785;

struct alignas(8) GPDHHANAGEC
{
	::ADDAPCJGAFE AFOFPABIDKL; // 0x10
	::System::Byte _padding0[0x4];
	::System::Int64 ABOLGEAAOEP; // 0x18
	::System::Int64 HBMCKCGAIJA; // 0x20
	::System::Int64 KLHPDABLOHH; // 0x28
	::System::String* BJKKMLPDAMP; // 0x30

	::System::Void _ctor(::ADDAPCJGAFE DNAJPNGGKGF, ::System::Int64 FEFLDILBLMD, ::System::Int64 LMJMOFNLMIG, ::System::Int64 ALJIPLOANBM, ::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::ADDAPCJGAFE, ::System::Int64, ::System::Int64, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + GPDHHANAGEC__CTOR_OFFSET))(this, DNAJPNGGKGF, FEFLDILBLMD, LMJMOFNLMIG, ALJIPLOANBM, PHMDHAPANBN);
	}
};
