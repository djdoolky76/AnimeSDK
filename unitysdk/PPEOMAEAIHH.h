#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIIGDMOJDLB.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralConsoleExistNormalBtnWidgetController; }

#define PPEOMAEAIHH_BBKOFAHLAJF_OFFSET UNITYSDK_OFFSET(0x1CF6C9B0)
#define PPEOMAEAIHH_EDPDABDBLID_OFFSET UNITYSDK_OFFSET(0x1CF6CF50)
#define PPEOMAEAIHH_HKBIDLNOLJL_OFFSET UNITYSDK_OFFSET(0x1CF6CEC0)
#define PPEOMAEAIHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6CEB0)

inline static constexpr unsigned int PPEOMAEAIHH_TypeDefinitionIndex = 79447;

class PPEOMAEAIHH : public ::MIIGDMOJDLB
{
public:
	::MoleMole::UIGeneralConsoleExistNormalBtnWidgetController* JICIOOALMDL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEOMAEAIHH__CTOR_OFFSET))(this);
	}

	::System::Void BBKOFAHLAJF(::MoleMole::UIControllerContextBase* FMFBMAJHHEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + PPEOMAEAIHH_BBKOFAHLAJF_OFFSET))(this, FMFBMAJHHEG);
	}

	::System::Void HKBIDLNOLJL(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + PPEOMAEAIHH_HKBIDLNOLJL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EDPDABDBLID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEOMAEAIHH_EDPDABDBLID_OFFSET))(this);
	}
};
