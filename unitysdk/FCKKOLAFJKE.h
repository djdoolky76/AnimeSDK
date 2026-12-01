#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class BKOKFJPHDMM;

#define FCKKOLAFJKE_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x17EAD090)
#define FCKKOLAFJKE_LEAMOGLFKNL_OFFSET UNITYSDK_OFFSET(0x17EAD120)
#define FCKKOLAFJKE_LHBLPOGBBMC_OFFSET UNITYSDK_OFFSET(0x17EAD080)
#define FCKKOLAFJKE_ONSTART_OFFSET UNITYSDK_OFFSET(0x17EACFC0)
#define FCKKOLAFJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x17EAD070)

inline static constexpr unsigned int FCKKOLAFJKE_TypeDefinitionIndex = 84745;

class FCKKOLAFJKE : public ::MNAGDKLJNFF
{
public:
	// static const ::System::Int32 JLOOIGPAFIM = 0x2; // 0x0
	::BKOKFJPHDMM* _DKODNJOICJF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKOLAFJKE__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKOLAFJKE_ONSTART_OFFSET))(this);
	}

	::BKOKFJPHDMM* LHBLPOGBBMC()
	{
		return ((::BKOKFJPHDMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKOLAFJKE_LHBLPOGBBMC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKKOLAFJKE_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void LEAMOGLFKNL(::BKOKFJPHDMM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BKOKFJPHDMM*))((::PBYTE)hIl2Cpp + FCKKOLAFJKE_LEAMOGLFKNL_OFFSET))(this, HNKPIJBBEMN);
	}
};
