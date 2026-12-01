#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMEEIOFBDN.h"
#include "unitysdk/PAKBPOFFMAP.h"

class MFMJJPPCBLI;

#define DBBMDDABBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x15350DA0)

inline static constexpr unsigned int DBBMDDABBGF_TypeDefinitionIndex = 10906;

class DBBMDDABBGF : public ::DBMEEIOFBDN
{
public:
	::System::Void _ctor(::PAKBPOFFMAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PAKBPOFFMAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBBMDDABBGF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
