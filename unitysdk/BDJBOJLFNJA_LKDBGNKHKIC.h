#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"
#include "unitysdk/System/Object.h"

class BDJBOJLFNJA_DALEOIJEPBD;

#define BDJBOJLFNJA_LKDBGNKHKIC_OKPHBPIBDKE_OFFSET UNITYSDK_OFFSET(0x151A9460)
#define BDJBOJLFNJA_LKDBGNKHKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x151A9450)

inline static constexpr unsigned int BDJBOJLFNJA_LKDBGNKHKIC_TypeDefinitionIndex = 88908;

class BDJBOJLFNJA_LKDBGNKHKIC : public ::System::Object
{
public:
	::PAAIINNMIHM_GCPIKIAMLOC PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_LKDBGNKHKIC__CTOR_OFFSET))(this);
	}

	::System::Boolean OKPHBPIBDKE(::BDJBOJLFNJA_DALEOIJEPBD* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDJBOJLFNJA_DALEOIJEPBD*))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_LKDBGNKHKIC_OKPHBPIBDKE_OFFSET))(this, NLIGAOIEMNM);
	}
};
