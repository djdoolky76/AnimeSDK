#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIFOBKPIPNG.h"
#include "unitysdk/CDAOPNCAGDN.h"

class MFMJJPPCBLI;

#define DIJOAAHDHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x190BC4D0)

inline static constexpr unsigned int DIJOAAHDHLI_TypeDefinitionIndex = 14107;

class DIJOAAHDHLI : public ::FIFOBKPIPNG
{
public:
	::System::Void _ctor(::CDAOPNCAGDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDAOPNCAGDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DIJOAAHDHLI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
