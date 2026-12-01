#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBCFBIGHBCD.h"
#include "unitysdk/LALLPJMCEGG.h"

class MFMJJPPCBLI;

#define MENDADGIJBK_FBHEPHIJJGK_OFFSET UNITYSDK_OFFSET(0x1D23FD30)
#define MENDADGIJBK_GHGIPFGFEDJ_OFFSET UNITYSDK_OFFSET(0x1D240090)
#define MENDADGIJBK_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x1D23FE50)
#define MENDADGIJBK_PANDOOPGINM_OFFSET UNITYSDK_OFFSET(0x1D23FF70)
#define MENDADGIJBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23FD20)

inline static constexpr unsigned int MENDADGIJBK_TypeDefinitionIndex = 11328;

class MENDADGIJBK : public ::JBCFBIGHBCD
{
public:
	::System::Void _ctor(::LALLPJMCEGG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LALLPJMCEGG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MENDADGIJBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FBHEPHIJJGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MENDADGIJBK_FBHEPHIJJGK_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MENDADGIJBK_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Int32 PANDOOPGINM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MENDADGIJBK_PANDOOPGINM_OFFSET))(this);
	}

	::System::Boolean GHGIPFGFEDJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MENDADGIJBK_GHGIPFGFEDJ_OFFSET))(this);
	}
};
