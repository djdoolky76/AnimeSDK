#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ODKPNACAEHL__CTOR_OFFSET UNITYSDK_OFFSET(0x149F4940)

inline static constexpr unsigned int ODKPNACAEHL_TypeDefinitionIndex = 83953;

class ODKPNACAEHL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKPNACAEHL__CTOR_OFFSET))(this);
	}
};
