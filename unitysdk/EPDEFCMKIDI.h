#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFIDLDALIDN.h"
#include "unitysdk/FNBGOPHIEJP.h"

class MFMJJPPCBLI;

#define EPDEFCMKIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE2D80)

inline static constexpr unsigned int EPDEFCMKIDI_TypeDefinitionIndex = 12024;

class EPDEFCMKIDI : public ::OFIDLDALIDN
{
public:
	::System::Void _ctor(::FNBGOPHIEJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FNBGOPHIEJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EPDEFCMKIDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
