#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLIIFBPMCJC.h"
#include "unitysdk/IOKEPABKMDO.h"

class AIDLLCIBDDD;

#define NIHGAEBLNEI_HHHOLINBIOB_OFFSET UNITYSDK_OFFSET(0x1701D8F0)
#define NIHGAEBLNEI_OKAHEMDKDAE_OFFSET UNITYSDK_OFFSET(0x1701D800)
#define NIHGAEBLNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1701D760)

inline static constexpr unsigned int NIHGAEBLNEI_TypeDefinitionIndex = 52419;

class NIHGAEBLNEI : public ::DLIIFBPMCJC
{
public:
	::System::Single JHFBHEDIHNM; // 0x40
	::System::Single LDFMIMIGBPP; // 0x44

	::System::Void _ctor(::IOKEPABKMDO PHHDCIKMJBO, ::AIDLLCIBDDD* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::IOKEPABKMDO, ::AIDLLCIBDDD*))((::PBYTE)hIl2Cpp + NIHGAEBLNEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HFPALBLPPOO);
	}

	::System::Void OKAHEMDKDAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHGAEBLNEI_OKAHEMDKDAE_OFFSET))(this);
	}

	::System::Void HHHOLINBIOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHGAEBLNEI_HHHOLINBIOB_OFFSET))(this);
	}
};
