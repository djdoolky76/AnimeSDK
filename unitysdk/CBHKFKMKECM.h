#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNHLKKJKIDC.h"
#include "unitysdk/MJAGGEFOIAP.h"
#include "unitysdk/OHAKFEKJFKL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KKIALNIKGBE.h"
#include "unitysdk/LKAJLFNMBFL.h"

class KNKLEKNCDHK;

#define CBHKFKMKECM_DANIOOBJPEO_OFFSET UNITYSDK_OFFSET(0x1B587E10)
#define CBHKFKMKECM_FBAJHEPOMHP_OFFSET UNITYSDK_OFFSET(0x1B588090)
#define CBHKFKMKECM_JKHHIMECBHE_OFFSET UNITYSDK_OFFSET(0x1B588190)
#define CBHKFKMKECM_PPJHMPMIONO_OFFSET UNITYSDK_OFFSET(0x1B588140)
#define CBHKFKMKECM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B587CD0)

inline static constexpr unsigned int CBHKFKMKECM_TypeDefinitionIndex = 85257;

class CBHKFKMKECM : public ::System::Object
{
public:
	::OHAKFEKJFKL DGKJCDGJEJM; // 0x10
	::System::Int32 LADBFNDLDAG; // 0x40
	::System::Boolean IIBFPAMGECG; // 0x44
	::System::Boolean LEAGCNPHCLB; // 0x45
	::System::Byte _padding0[0x2];
	::System::Int32 MPCOJDONGGK; // 0x48
	::LNHLKKJKIDC GGFFOBJILGO; // 0x4C

	::System::Void _ctor(::System::Int32 FGLFIIKEACE, ::LKAJLFNMBFL& GEMHOIMAJID, ::KNKLEKNCDHK* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::LKAJLFNMBFL&, ::KNKLEKNCDHK*))((::PBYTE)hIl2Cpp + CBHKFKMKECM__CTOR_OFFSET))(this, FGLFIIKEACE, GEMHOIMAJID, KBOLAOHHOPB);
	}

	::System::Boolean DANIOOBJPEO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHKFKMKECM_DANIOOBJPEO_OFFSET))(this);
	}

	::LNHLKKJKIDC JKHHIMECBHE()
	{
		return ((::LNHLKKJKIDC(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHKFKMKECM_JKHHIMECBHE_OFFSET))(this);
	}

	::System::Void PPJHMPMIONO(::MJAGGEFOIAP KDALEONACGC)
	{
		return ((::System::Void(*)(::PVOID, ::MJAGGEFOIAP))((::PBYTE)hIl2Cpp + CBHKFKMKECM_PPJHMPMIONO_OFFSET))(this, KDALEONACGC);
	}

	::System::Boolean FBAJHEPOMHP(::KKIALNIKGBE& AFJMMMLFLDD, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKIALNIKGBE&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + CBHKFKMKECM_FBAJHEPOMHP_OFFSET))(this, AFJMMMLFLDD, KDALEONACGC);
	}
};
