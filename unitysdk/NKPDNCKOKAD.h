#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NKPDNCKOKAD__CTOR_OFFSET UNITYSDK_OFFSET(0x132CE690)

inline static constexpr unsigned int NKPDNCKOKAD_TypeDefinitionIndex = 94922;

class NKPDNCKOKAD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPDNCKOKAD__CTOR_OFFSET))(this);
	}
};
