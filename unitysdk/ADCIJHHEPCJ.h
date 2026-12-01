#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ADCIJHHEPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15165FD0)

inline static constexpr unsigned int ADCIJHHEPCJ_TypeDefinitionIndex = 79459;

class ADCIJHHEPCJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCIJHHEPCJ__CTOR_OFFSET))(this);
	}
};
