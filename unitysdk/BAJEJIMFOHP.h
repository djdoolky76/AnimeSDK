#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKGNAKEOLED.h"
#include "unitysdk/IFKGALAJIPH.h"

class MFMJJPPCBLI;

#define BAJEJIMFOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x149A48F0)

inline static constexpr unsigned int BAJEJIMFOHP_TypeDefinitionIndex = 10263;

class BAJEJIMFOHP : public ::EKGNAKEOLED
{
public:
	::System::Void _ctor(::IFKGALAJIPH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFKGALAJIPH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BAJEJIMFOHP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
