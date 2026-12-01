#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LCDEDDDCNBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A710AC0)

inline static constexpr unsigned int LCDEDDDCNBO_TypeDefinitionIndex = 96803;

class LCDEDDDCNBO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDEDDDCNBO__CTOR_OFFSET))(this);
	}
};
