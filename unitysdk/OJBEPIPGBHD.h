#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFEDGBOMOIB.h"
#include "unitysdk/PKNCHIEBLCA.h"

class MFMJJPPCBLI;

#define OJBEPIPGBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB430F0)

inline static constexpr unsigned int OJBEPIPGBHD_TypeDefinitionIndex = 13651;

class OJBEPIPGBHD : public ::FFEDGBOMOIB
{
public:
	::System::Void _ctor(::PKNCHIEBLCA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PKNCHIEBLCA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OJBEPIPGBHD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
