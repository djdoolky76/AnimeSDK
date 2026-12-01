#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KPCAKJGLBED__CTOR_OFFSET UNITYSDK_OFFSET(0x1586ECE0)

inline static constexpr unsigned int KPCAKJGLBED_TypeDefinitionIndex = 54755;

class KPCAKJGLBED : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCAKJGLBED__CTOR_OFFSET))(this);
	}
};
