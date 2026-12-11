#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKOBSTRUCTIONOCCLUSION_E3BF82267967B4C9_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x6191F50)
#define AKOBSTRUCTIONOCCLUSION_E3BF82267967B4C9__CTOR_OFFSET UNITYSDK_OFFSET(0x61917D0)

inline static constexpr unsigned int AkObstructionOcclusion_E3BF82267967B4C9_TypeDefinitionIndex = 60276;

class AkObstructionOcclusion_E3BF82267967B4C9 : public ::System::Object
{
public:
	::System::Single F43E395E2B13454E; // 0x10
	::System::Single B369914EFD0DE513; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION_E3BF82267967B4C9__CTOR_OFFSET))(this);
	}

	::System::Boolean EC8C9CAE95A39D1E(::System::Single B180FCC05065D430)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKOBSTRUCTIONOCCLUSION_E3BF82267967B4C9_EC8C9CAE95A39D1E_OFFSET))(this, B180FCC05065D430);
	}
};
