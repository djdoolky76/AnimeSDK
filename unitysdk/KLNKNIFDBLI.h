#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KLNKNIFDBLI__CTOR_OFFSET UNITYSDK_OFFSET(0x135CF0B0)

inline static constexpr unsigned int KLNKNIFDBLI_TypeDefinitionIndex = 51050;

class KLNKNIFDBLI : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKNIFDBLI__CTOR_OFFSET))(this);
	}
};
