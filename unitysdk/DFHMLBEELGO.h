#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPBLPFLAKHC.h"
#include "unitysdk/KBKFGMFIJON.h"

class MFMJJPPCBLI;

#define DFHMLBEELGO_EJDFHFCIEMH_OFFSET UNITYSDK_OFFSET(0x19032FE0)
#define DFHMLBEELGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19032FD0)

inline static constexpr unsigned int DFHMLBEELGO_TypeDefinitionIndex = 15090;

class DFHMLBEELGO : public ::MPBLPFLAKHC
{
public:
	::System::Void _ctor(::KBKFGMFIJON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBKFGMFIJON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DFHMLBEELGO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single EJDFHFCIEMH(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFHMLBEELGO_EJDFHFCIEMH_OFFSET))(this, AFIGEKDGGDN);
	}
};
