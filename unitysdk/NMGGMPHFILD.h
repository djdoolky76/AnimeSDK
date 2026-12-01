#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDIJEEAIOCO.h"
#include "unitysdk/IOMIDPOAENN.h"

class MFMJJPPCBLI;

#define NMGGMPHFILD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F14EA70)

inline static constexpr unsigned int NMGGMPHFILD_TypeDefinitionIndex = 15344;

class NMGGMPHFILD : public ::IDIJEEAIOCO
{
public:
	::System::Void _ctor(::IOMIDPOAENN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOMIDPOAENN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NMGGMPHFILD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
