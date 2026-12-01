#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IABDAFMILPP.h"
#include "unitysdk/ICCMPJEMKDL.h"

class MFMJJPPCBLI;

#define AJECBFICFGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17F74450)

inline static constexpr unsigned int AJECBFICFGD_TypeDefinitionIndex = 15799;

class AJECBFICFGD : public ::IABDAFMILPP
{
public:
	::System::Void _ctor(::ICCMPJEMKDL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ICCMPJEMKDL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AJECBFICFGD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
