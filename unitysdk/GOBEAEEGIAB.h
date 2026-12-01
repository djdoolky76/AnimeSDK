#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GOBEAEEGIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x11728680)

inline static constexpr unsigned int GOBEAEEGIAB_TypeDefinitionIndex = 78227;

class GOBEAEEGIAB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOBEAEEGIAB__CTOR_OFFSET))(this);
	}
};
