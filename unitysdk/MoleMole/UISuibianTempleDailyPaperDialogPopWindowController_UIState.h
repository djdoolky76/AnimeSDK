#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UISUIBIANTEMPLEDAILYPAPERDIALOGPOPWINDOWCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16657850)
#define MOLEMOLE_UISUIBIANTEMPLEDAILYPAPERDIALOGPOPWINDOWCONTROLLER_UISTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x166579A0)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleDailyPaperDialogPopWindowController_UIState_TypeDefinitionIndex = 87609;

	class UISuibianTempleDailyPaperDialogPopWindowController_UIState : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Int32>* CanGetCoin2; // 0x88
		::OFFOKECEPFF_1<::System::Int32>* CanGetCoin1; // 0x90
		::OFFOKECEPFF_1<::System::Int32>* TotalSeconds; // 0x98
		::OFFOKECEPFF_1<::System::Boolean>* NoPop; // 0xA0
		::OFFOKECEPFF_1<::System::Int32>* CurrentCoin; // 0xA8
		::OFFOKECEPFF_1<::System::Int32>* TotalCoin; // 0xB0
		::OFFOKECEPFF_1<::System::Int32>* CurrentBuff; // 0xB8
		::OFFOKECEPFF_1<::System::Int32>* CurrentPolicy; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEDAILYPAPERDIALOGPOPWINDOWCONTROLLER_UISTATE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEDAILYPAPERDIALOGPOPWINDOWCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
