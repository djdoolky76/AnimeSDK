#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define HFNFHIPKCOP__CTOR_OFFSET UNITYSDK_OFFSET(0x188B2AF0)

inline static constexpr unsigned int HFNFHIPKCOP_TypeDefinitionIndex = 39811;

class HFNFHIPKCOP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNFHIPKCOP__CTOR_OFFSET))(this);
	}
};
