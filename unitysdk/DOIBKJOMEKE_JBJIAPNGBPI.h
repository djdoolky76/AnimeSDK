#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGEBPINLBMA;

#define DOIBKJOMEKE_JBJIAPNGBPI_DMMADKENKLN_OFFSET UNITYSDK_OFFSET(0x19F12A10)
#define DOIBKJOMEKE_JBJIAPNGBPI__CTOR_OFFSET UNITYSDK_OFFSET(0x19F12A00)

inline static constexpr unsigned int DOIBKJOMEKE_JBJIAPNGBPI_TypeDefinitionIndex = 93207;

class DOIBKJOMEKE_JBJIAPNGBPI : public ::System::Object
{
public:
	::NGEBPINLBMA* OAFGFIDIJFO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIBKJOMEKE_JBJIAPNGBPI__CTOR_OFFSET))(this);
	}

	::System::Void DMMADKENKLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIBKJOMEKE_JBJIAPNGBPI_DMMADKENKLN_OFFSET))(this);
	}
};
