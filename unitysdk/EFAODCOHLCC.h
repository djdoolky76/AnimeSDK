#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONGNFABDPDI.h"
#include "unitysdk/GAOKIMBDGCO.h"

class MFMJJPPCBLI;

#define EFAODCOHLCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1798B6A0)

inline static constexpr unsigned int EFAODCOHLCC_TypeDefinitionIndex = 10355;

class EFAODCOHLCC : public ::ONGNFABDPDI
{
public:
	::System::Void _ctor(::GAOKIMBDGCO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAOKIMBDGCO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFAODCOHLCC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
