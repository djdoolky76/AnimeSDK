#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

namespace MoleMole { class UIControllerContextBase; }

#define GLBOBPEAHJP_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x1753FCF0)
#define GLBOBPEAHJP_GNEFHEFNPGB_OFFSET UNITYSDK_OFFSET(0x1753FED0)
#define GLBOBPEAHJP_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x1753FE40)
#define GLBOBPEAHJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1753FE30)

inline static constexpr unsigned int GLBOBPEAHJP_TypeDefinitionIndex = 69362;

class GLBOBPEAHJP : public ::MIIGDMOJDLB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBOBPEAHJP__CTOR_OFFSET))(this);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + GLBOBPEAHJP_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + GLBOBPEAHJP_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNEFHEFNPGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBOBPEAHJP_GNEFHEFNPGB_OFFSET))(this);
	}
};
