#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GDFAGHDJJHE__CTOR_OFFSET UNITYSDK_OFFSET(0x140870F0)

inline static constexpr unsigned int GDFAGHDJJHE_TypeDefinitionIndex = 39598;

class GDFAGHDJJHE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAGHDJJHE__CTOR_OFFSET))(this);
	}
};
