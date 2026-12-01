#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPFOKOEPCEC.h"
#include "unitysdk/NDMDDCMEDEL.h"

class MFMJJPPCBLI;

#define EAKALFHBKPO__CTOR_OFFSET UNITYSDK_OFFSET(0x149EADC0)

inline static constexpr unsigned int EAKALFHBKPO_TypeDefinitionIndex = 9975;

class EAKALFHBKPO : public ::IPFOKOEPCEC
{
public:
	::System::Void _ctor(::NDMDDCMEDEL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NDMDDCMEDEL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EAKALFHBKPO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
