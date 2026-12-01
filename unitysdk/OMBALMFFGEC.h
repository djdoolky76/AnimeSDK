#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define OMBALMFFGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x143EB510)

inline static constexpr unsigned int OMBALMFFGEC_TypeDefinitionIndex = 94251;

class OMBALMFFGEC
{
public:
	::System::String* PPNIDIJFFEJ; // 0x38
	::System::Int32 BKBGOMGIGCJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMBALMFFGEC__CTOR_OFFSET))(this);
	}
};
