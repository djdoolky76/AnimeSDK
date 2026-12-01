#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOLENPDDMDD.h"
#include "unitysdk/EGPBDBENLMC.h"

class MFMJJPPCBLI;

#define BMJCCMJBDBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16893980)

inline static constexpr unsigned int BMJCCMJBDBG_TypeDefinitionIndex = 13819;

class BMJCCMJBDBG : public ::EOLENPDDMDD
{
public:
	::System::Void _ctor(::EGPBDBENLMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGPBDBENLMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BMJCCMJBDBG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
