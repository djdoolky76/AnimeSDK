#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1D650710)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1D6506F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1D6507F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1D650720)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1D650700)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1D650730)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D650880)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG__SHOW_B__8_0_OFFSET UNITYSDK_OFFSET(0x1D650890)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG__SHOW_B__8_1_OFFSET UNITYSDK_OFFSET(0x1D6508A0)

namespace MiHoYo::SDK::UI::Internal::OS
{
	inline static constexpr unsigned int AgeAssuranceRequiredDialog_TypeDefinitionIndex = 20261;

	class AgeAssuranceRequiredDialog : public ::System::Object
	{
	public:
		::System::Action* _OnVerifyBtnClicked_k__BackingField; // 0x10
		::System::Action* _OnCloseBtnClicked_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG__CTOR_OFFSET))(this);
		}

		::System::Action* get_OnVerifyBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnVerifyBtnClicked(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET))(this, value);
		}

		::System::Action* get_OnCloseBtnClicked()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET))(this);
		}

		::System::Void set_OnCloseBtnClicked(::System::Action* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET))(this, value);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET))(this);
		}

		::System::Void _Show_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG__SHOW_B__8_0_OFFSET))(this);
		}

		::System::Void _Show_b__8_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG__SHOW_B__8_1_OFFSET))(this);
		}
	};
}
