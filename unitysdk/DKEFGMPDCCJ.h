#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMIGHGMEMFM.h"
#include "unitysdk/PMDDMHCCBPP.h"

class MFMJJPPCBLI;

#define DKEFGMPDCCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19349900)

inline static constexpr unsigned int DKEFGMPDCCJ_TypeDefinitionIndex = 9699;

class DKEFGMPDCCJ : public ::DMIGHGMEMFM
{
public:
	::System::Void _ctor(::PMDDMHCCBPP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PMDDMHCCBPP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DKEFGMPDCCJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
