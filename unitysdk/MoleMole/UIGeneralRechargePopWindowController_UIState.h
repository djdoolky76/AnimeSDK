#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1C098130)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTROLLER_UISTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0982C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralRechargePopWindowController_UIState_TypeDefinitionIndex = 95664;

	class UIGeneralRechargePopWindowController_UIState : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::String*>* CurrentCost; // 0x88
		::OFFOKECEPFF_1<::System::Boolean>* BtnInteractable; // 0x90
		::OFFOKECEPFF_1<::System::UInt32>* PerReceive; // 0x98
		::OFFOKECEPFF_1<::System::Boolean>* ShowSpace; // 0xA0
		::OFFOKECEPFF_1<::System::UInt32>* PerCost; // 0xA8
		::OFFOKECEPFF_1<::System::String*>* ConsumeIcon; // 0xB0
		::OFFOKECEPFF_1<::System::String*>* CurrentObtain; // 0xB8
		::OFFOKECEPFF_1<::System::UInt32>* MinValue; // 0xC0
		::OFFOKECEPFF_1<::System::UInt32>* MaxValue; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTROLLER_UISTATE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
