#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLINPLMPBO.h"
#include "unitysdk/NPMAPODCOOB.h"

class MFMJJPPCBLI;

#define LPMKCLKCHBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23C630)

inline static constexpr unsigned int LPMKCLKCHBO_TypeDefinitionIndex = 9966;

class LPMKCLKCHBO : public ::FMLINPLMPBO
{
public:
	::System::Void _ctor(::NPMAPODCOOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPMAPODCOOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPMKCLKCHBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
