#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIAllroundGeneralTutorialPopWindowController_LogicDelegate.h"
#include "unitysdk/MoleMole/UIAllroundGeneralTutorialPopWindowController_LogicDelegate_SwitchCurIdReason.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define PJBELEHLLMC_GJLHGFILGLD_OFFSET UNITYSDK_OFFSET(0x1311E0C0)
#define PJBELEHLLMC_OCCLGPGGIAO_OFFSET UNITYSDK_OFFSET(0x1311E0B0)
#define PJBELEHLLMC_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1311D1B0)
#define PJBELEHLLMC_REFRESHPAGE_OFFSET UNITYSDK_OFFSET(0x1311D510)
#define PJBELEHLLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1311E0A0)

inline static constexpr unsigned int PJBELEHLLMC_TypeDefinitionIndex = 96560;

class PJBELEHLLMC : public ::MoleMole::UIAllroundGeneralTutorialPopWindowController_LogicDelegate
{
public:
	::System::String* ACDHGOFJEOE; // 0x98
	::System::Int32 NBCJJIMDNCM; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBELEHLLMC__CTOR_OFFSET))(this);
	}

	::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* LKHMEAFDPLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + PJBELEHLLMC_ONUIOPEN_OFFSET))(this, LKHMEAFDPLL);
	}

	::System::Void RefreshPage(::MoleMole::UIAllroundGeneralTutorialPopWindowController_LogicDelegate_SwitchCurIdReason IDNIKCAMFFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAllroundGeneralTutorialPopWindowController_LogicDelegate_SwitchCurIdReason))((::PBYTE)hIl2Cpp + PJBELEHLLMC_REFRESHPAGE_OFFSET))(this, IDNIKCAMFFL);
	}

	::System::Void OCCLGPGGIAO(::MoleMole::UIControllerContextBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + PJBELEHLLMC_OCCLGPGGIAO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GJLHGFILGLD(::MoleMole::UIAllroundGeneralTutorialPopWindowController_LogicDelegate_SwitchCurIdReason JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAllroundGeneralTutorialPopWindowController_LogicDelegate_SwitchCurIdReason))((::PBYTE)hIl2Cpp + PJBELEHLLMC_GJLHGFILGLD_OFFSET))(this, JHCNJMPAMGC);
	}
};
