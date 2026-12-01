#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INDCJECKCNC.h"
#include "unitysdk/PJAPLGFKGCB.h"

class MFMJJPPCBLI;

#define NEBMIDOMFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AF920)

inline static constexpr unsigned int NEBMIDOMFAC_TypeDefinitionIndex = 10917;

class NEBMIDOMFAC : public ::INDCJECKCNC
{
public:
	::System::Void _ctor(::PJAPLGFKGCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJAPLGFKGCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NEBMIDOMFAC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
