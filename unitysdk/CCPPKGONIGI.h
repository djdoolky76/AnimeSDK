#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFPAALMDEBA.h"
#include "unitysdk/GAHKJKCCDFL.h"

class MFMJJPPCBLI;

#define CCPPKGONIGI_BCNAEJPIEFF_OFFSET UNITYSDK_OFFSET(0x174DDFD0)
#define CCPPKGONIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x174DDFC0)

inline static constexpr unsigned int CCPPKGONIGI_TypeDefinitionIndex = 14078;

class CCPPKGONIGI : public ::AFPAALMDEBA
{
public:
	::System::Void _ctor(::GAHKJKCCDFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAHKJKCCDFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CCPPKGONIGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BCNAEJPIEFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPPKGONIGI_BCNAEJPIEFF_OFFSET))(this);
	}
};
