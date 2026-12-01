#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JKPPPNAPGGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14725C80)

inline static constexpr unsigned int JKPPPNAPGGD_TypeDefinitionIndex = 64544;

class JKPPPNAPGGD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPPPNAPGGD__CTOR_OFFSET))(this);
	}
};
