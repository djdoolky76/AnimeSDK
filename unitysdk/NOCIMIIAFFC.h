#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFFDHLOCGAM.h"
#include "unitysdk/FIGPKHFOBAC.h"

class MFMJJPPCBLI;

#define NOCIMIIAFFC__CTOR_OFFSET UNITYSDK_OFFSET(0x210BA980)

inline static constexpr unsigned int NOCIMIIAFFC_TypeDefinitionIndex = 29653;

class NOCIMIIAFFC : public ::AFFDHLOCGAM
{
public:
	::System::Void _ctor(::FIGPKHFOBAC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FIGPKHFOBAC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NOCIMIIAFFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
