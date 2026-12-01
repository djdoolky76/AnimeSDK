#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ICELLLGEIKN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A278D0)

inline static constexpr unsigned int ICELLLGEIKN_TypeDefinitionIndex = 60927;

class ICELLLGEIKN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELLLGEIKN__CTOR_OFFSET))(this);
	}
};
