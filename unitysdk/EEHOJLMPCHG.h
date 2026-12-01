#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCDHDNLHENM.h"
#include "unitysdk/NNMFANMNLAI.h"

class MFMJJPPCBLI;

#define EEHOJLMPCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18622BD0)

inline static constexpr unsigned int EEHOJLMPCHG_TypeDefinitionIndex = 16178;

class EEHOJLMPCHG : public ::OCDHDNLHENM
{
public:
	::System::Void _ctor(::NNMFANMNLAI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NNMFANMNLAI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEHOJLMPCHG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
