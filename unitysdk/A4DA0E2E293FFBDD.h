#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A568EDD6EB12E8D5.h"

namespace System { class String; }

#define A4DA0E2E293FFBDD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18A40)
#define A4DA0E2E293FFBDD__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18A30)

inline static constexpr unsigned int A4DA0E2E293FFBDD_TypeDefinitionIndex = 60055;

class A4DA0E2E293FFBDD : public ::A568EDD6EB12E8D5
{
public:
	::System::String* A901C34D6A4435E7; // 0x10

	::System::Void _ctor(::System::String* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A4DA0E2E293FFBDD__CTOR_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4DA0E2E293FFBDD__CTOR_1_OFFSET))(this);
	}
};
