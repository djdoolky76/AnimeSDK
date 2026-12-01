#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FCKGKAJAJGB.h"
#include "unitysdk/HHFANAPAEEF.h"

class LGNDPPMPKPL;

#define GKPGPGJLBKC_KDLPIGMNGEE_EDBEEEFBPEC_OFFSET UNITYSDK_OFFSET(0x145FC700)
#define GKPGPGJLBKC_KDLPIGMNGEE_IGNBPIKMCDC_OFFSET UNITYSDK_OFFSET(0x145FC860)
#define GKPGPGJLBKC_KDLPIGMNGEE__CTOR_OFFSET UNITYSDK_OFFSET(0x145FC6F0)

inline static constexpr unsigned int GKPGPGJLBKC_KDLPIGMNGEE_TypeDefinitionIndex = 79901;

class GKPGPGJLBKC_KDLPIGMNGEE : public ::System::Object
{
public:
	::LGNDPPMPKPL* LBNNKLBFLCA; // 0x10
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_KDLPIGMNGEE__CTOR_OFFSET))(this);
	}

	::System::Boolean EDBEEEFBPEC(::HHFANAPAEEF EODBFBCGLEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHFANAPAEEF))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_KDLPIGMNGEE_EDBEEEFBPEC_OFFSET))(this, EODBFBCGLEH);
	}

	::LGNDPPMPKPL* IGNBPIKMCDC(::FCKGKAJAJGB IPLFPALKGGO)
	{
		return ((::LGNDPPMPKPL*(*)(::PVOID, ::FCKGKAJAJGB))((::PBYTE)hIl2Cpp + GKPGPGJLBKC_KDLPIGMNGEE_IGNBPIKMCDC_OFFSET))(this, IPLFPALKGGO);
	}
};
