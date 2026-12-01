#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP_LJGBHOLBBCG;

#define LGGOINOLHGP_LGKAABEKNBD_HBKHFELAJOA_OFFSET UNITYSDK_OFFSET(0x12E3FC70)
#define LGGOINOLHGP_LGKAABEKNBD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3FC60)

inline static constexpr unsigned int LGGOINOLHGP_LGKAABEKNBD_TypeDefinitionIndex = 60630;

class LGGOINOLHGP_LGKAABEKNBD : public ::System::Object
{
public:
	::PAAIINNMIHM_GCPIKIAMLOC PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_LGKAABEKNBD__CTOR_OFFSET))(this);
	}

	::System::Boolean HBKHFELAJOA(::IGGOILOHOCP_LJGBHOLBBCG* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGGOILOHOCP_LJGBHOLBBCG*))((::PBYTE)hIl2Cpp + LGGOINOLHGP_LGKAABEKNBD_HBKHFELAJOA_OFFSET))(this, NLIGAOIEMNM);
	}
};
