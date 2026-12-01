#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PAPHHHBGEEG__CTOR_OFFSET UNITYSDK_OFFSET(0x195901C0)

inline static constexpr unsigned int PAPHHHBGEEG_TypeDefinitionIndex = 64812;

class PAPHHHBGEEG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPHHHBGEEG__CTOR_OFFSET))(this);
	}
};
