#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP_FOLPLAPHLIH;

#define LGGOINOLHGP_EMFAADCBNEF_AECDBLJBAJE_OFFSET UNITYSDK_OFFSET(0x135E92D0)
#define LGGOINOLHGP_EMFAADCBNEF__CTOR_OFFSET UNITYSDK_OFFSET(0x135E92C0)

inline static constexpr unsigned int LGGOINOLHGP_EMFAADCBNEF_TypeDefinitionIndex = 60621;

class LGGOINOLHGP_EMFAADCBNEF : public ::System::Object
{
public:
	::PAAIINNMIHM_GCPIKIAMLOC PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_EMFAADCBNEF__CTOR_OFFSET))(this);
	}

	::System::Boolean AECDBLJBAJE(::IGGOILOHOCP_FOLPLAPHLIH* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGGOILOHOCP_FOLPLAPHLIH*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_EMFAADCBNEF_AECDBLJBAJE_OFFSET))(this, NLIGAOIEMNM);
	}
};
