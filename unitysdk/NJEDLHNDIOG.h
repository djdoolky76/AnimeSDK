#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMNEIDMKC.h"
#include "unitysdk/NJEDLHNDIOG_EFCDCAFOCOD.h"
#include "unitysdk/AAMODGELCMN.h"

class MFMJJPPCBLI;

#define NJEDLHNDIOG_LPCODDAFELJ_OFFSET UNITYSDK_OFFSET(0x1E7B2EF0)
#define NJEDLHNDIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B2EE0)

inline static constexpr unsigned int NJEDLHNDIOG_TypeDefinitionIndex = 12065;

class NJEDLHNDIOG : public ::CDBMNEIDMKC
{
public:
	::System::Void _ctor(::AAMODGELCMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AAMODGELCMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJEDLHNDIOG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::NJEDLHNDIOG_EFCDCAFOCOD LPCODDAFELJ()
	{
		return ((::NJEDLHNDIOG_EFCDCAFOCOD(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEDLHNDIOG_LPCODDAFELJ_OFFSET))(this);
	}
};
