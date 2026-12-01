#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNIPEJFCMAF.h"
#include "unitysdk/DBPEMODDIEP.h"

class MFMJJPPCBLI;

#define LDJCLLEIDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x174561A0)

inline static constexpr unsigned int LDJCLLEIDMG_TypeDefinitionIndex = 10195;

class LDJCLLEIDMG : public ::DNIPEJFCMAF
{
public:
	::System::Void _ctor(::DBPEMODDIEP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DBPEMODDIEP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDJCLLEIDMG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
