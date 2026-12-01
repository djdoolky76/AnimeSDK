#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FPGIFHBCMFB_JAGFGDIGHEF_OFFSET UNITYSDK_OFFSET(0x16053C80)
#define FPGIFHBCMFB_MPJECKPAHCP_OFFSET UNITYSDK_OFFSET(0x16053B50)
#define FPGIFHBCMFB_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x16053B30)
#define FPGIFHBCMFB_OMJKEHLKGFP_OFFSET UNITYSDK_OFFSET(0x16053CA0)
#define FPGIFHBCMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x16053B40)

inline static constexpr unsigned int FPGIFHBCMFB_TypeDefinitionIndex = 51106;

class FPGIFHBCMFB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Boolean _ANEIJAJFBLO_k__BackingField; // 0x18

	::System::Void _ctor(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FPGIFHBCMFB__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGIFHBCMFB_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void MPJECKPAHCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGIFHBCMFB_MPJECKPAHCP_OFFSET))(this);
	}

	::System::Void JAGFGDIGHEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGIFHBCMFB_JAGFGDIGHEF_OFFSET))(this);
	}

	::System::Void OMJKEHLKGFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FPGIFHBCMFB_OMJKEHLKGFP_OFFSET))(this, HNKPIJBBEMN);
	}
};
