#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCICFIKAIJJ.h"

namespace System { class String; }

#define OCNEHIILKCC__CTOR_OFFSET UNITYSDK_OFFSET(0xFC28020)

inline static constexpr unsigned int OCNEHIILKCC_TypeDefinitionIndex = 91301;

class OCNEHIILKCC : public ::DCICFIKAIJJ
{
public:
	::System::String* BAOFJNDGGCL; // 0x28
	::System::String* KOECHGAGAFO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNEHIILKCC__CTOR_OFFSET))(this);
	}
};
