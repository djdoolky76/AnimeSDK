#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BONMKLJFHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x177C2070)

inline static constexpr unsigned int BONMKLJFHHN_TypeDefinitionIndex = 40243;

class BONMKLJFHHN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BONMKLJFHHN__CTOR_OFFSET))(this);
	}
};
