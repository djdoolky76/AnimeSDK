#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCPHBLCKBFE;
class GKPBBEIPGJC;

#define CCPHBLCKBFE_LDCODMMJEFM_LBDPNDBEKFN_OFFSET UNITYSDK_OFFSET(0x15432250)
#define CCPHBLCKBFE_LDCODMMJEFM__CTOR_OFFSET UNITYSDK_OFFSET(0x15432240)

inline static constexpr unsigned int CCPHBLCKBFE_LDCODMMJEFM_TypeDefinitionIndex = 54084;

class CCPHBLCKBFE_LDCODMMJEFM : public ::System::Object
{
public:
	::CCPHBLCKBFE* FNBOEMNMCMG; // 0x10
	::GKPBBEIPGJC* HFPALBLPPOO; // 0x18
	::System::UInt32 IMCLIOOOAID; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPHBLCKBFE_LDCODMMJEFM__CTOR_OFFSET))(this);
	}

	::System::Void LBDPNDBEKFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPHBLCKBFE_LDCODMMJEFM_LBDPNDBEKFN_OFFSET))(this);
	}
};
