#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ODCMMLIOBIA;

#define NHBDBMHJDCI_JLJNLFPKKNL_BPINGHBIJDE_OFFSET UNITYSDK_OFFSET(0x1355CBB0)
#define NHBDBMHJDCI_JLJNLFPKKNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1355CBA0)

inline static constexpr unsigned int NHBDBMHJDCI_JLJNLFPKKNL_TypeDefinitionIndex = 88095;

class NHBDBMHJDCI_JLJNLFPKKNL : public ::System::Object
{
public:
	::System::UInt32 OPPGKLPIPDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBDBMHJDCI_JLJNLFPKKNL__CTOR_OFFSET))(this);
	}

	::System::Boolean BPINGHBIJDE(::ODCMMLIOBIA* GLAGCHIHNCM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ODCMMLIOBIA*))((::PBYTE)hIl2Cpp + NHBDBMHJDCI_JLJNLFPKKNL_BPINGHBIJDE_OFFSET))(this, GLAGCHIHNCM);
	}
};
