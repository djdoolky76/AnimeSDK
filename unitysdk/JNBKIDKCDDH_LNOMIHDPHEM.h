#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNBKIDKCDDH;

#define JNBKIDKCDDH_LNOMIHDPHEM_FJCJLAILMJF_OFFSET UNITYSDK_OFFSET(0x1C3E6690)
#define JNBKIDKCDDH_LNOMIHDPHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E6680)

inline static constexpr unsigned int JNBKIDKCDDH_LNOMIHDPHEM_TypeDefinitionIndex = 73400;

class JNBKIDKCDDH_LNOMIHDPHEM : public ::System::Object
{
public:
	::JNBKIDKCDDH* FNBOEMNMCMG; // 0x10
	::System::Int32 IBGFPGADOFA; // 0x18
	::System::Int32 FEFLDILBLMD; // 0x1C
	::System::Int32 CBLJDPALBKJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_LNOMIHDPHEM__CTOR_OFFSET))(this);
	}

	::System::Void FJCJLAILMJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_LNOMIHDPHEM_FJCJLAILMJF_OFFSET))(this);
	}
};
