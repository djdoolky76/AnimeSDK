#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNJMOAMMLCD.h"
#include "unitysdk/FCCIMDLOPCM.h"

class MFMJJPPCBLI;

#define AEALBMMDIFE__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7E530)

inline static constexpr unsigned int AEALBMMDIFE_TypeDefinitionIndex = 48581;

class AEALBMMDIFE : public ::LNJMOAMMLCD
{
public:
	::System::Void _ctor(::FCCIMDLOPCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FCCIMDLOPCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AEALBMMDIFE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
