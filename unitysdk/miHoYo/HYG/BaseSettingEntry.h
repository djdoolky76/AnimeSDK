#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System { class String; }
namespace miHoYo::HYG { class IPSEntryDisplay; }
namespace miHoYo::HYG { class OverrideBoolParameter; }
namespace miHoYo::HYG { class SettingDetailData; }
namespace miHoYo::HYG { class SettingParentLinkData; }
namespace miHoYo::HYG { class SettingsConditionBool; }
namespace miHoYo::HYG { template <typename T> class OverrideParameter_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_BASESETTINGENTRY_APPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xADFF170)
#define MIHOYO_HYG_BASESETTINGENTRY_APPLY_OFFSET UNITYSDK_OFFSET(0xADFE160)
#define MIHOYO_HYG_BASESETTINGENTRY_CANENABLE_OFFSET UNITYSDK_OFFSET(0xADFF250)
#define MIHOYO_HYG_BASESETTINGENTRY_CANSELECTOPTION_OFFSET UNITYSDK_OFFSET(0xADFE0B0)
#define MIHOYO_HYG_BASESETTINGENTRY_CANSWITCHTO_OFFSET UNITYSDK_OFFSET(0xADFE700)
#define MIHOYO_HYG_BASESETTINGENTRY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xADFDC70)
#define MIHOYO_HYG_BASESETTINGENTRY_CLAMPDISPLAYSWITCH_OFFSET UNITYSDK_OFFSET(0xADFE660)
#define MIHOYO_HYG_BASESETTINGENTRY_CLAMPDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xADFDA10)
#define MIHOYO_HYG_BASESETTINGENTRY_CONVERTDISPLAYVALUETOSAVEVALUE_OFFSET UNITYSDK_OFFSET(0xADFEF10)
#define MIHOYO_HYG_BASESETTINGENTRY_ENSUREOPTIONSREADY_OFFSET UNITYSDK_OFFSET(0xADFDAB0)
#define MIHOYO_HYG_BASESETTINGENTRY_EVALUATEPARENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xADFDE90)
#define MIHOYO_HYG_BASESETTINGENTRY_EVALUATEVISIBLECONDITION_OFFSET UNITYSDK_OFFSET(0xADFDD30)
#define MIHOYO_HYG_BASESETTINGENTRY_GETPARENTSHOWNVALUE_OFFSET UNITYSDK_OFFSET(0xADFE4F0)
#define MIHOYO_HYG_BASESETTINGENTRY_GET_ISCHILDENTRY_OFFSET UNITYSDK_OFFSET(0xADFE4D0)
#define MIHOYO_HYG_BASESETTINGENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xADFEE50)
#define MIHOYO_HYG_BASESETTINGENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xADFEDB0)
#define MIHOYO_HYG_BASESETTINGENTRY_ISOPTIONVISIBLE_OFFSET UNITYSDK_OFFSET(0xADFF2F0)
#define MIHOYO_HYG_BASESETTINGENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xADFDBD0)
#define MIHOYO_HYG_BASESETTINGENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xADFEE60)
#define MIHOYO_HYG_BASESETTINGENTRY_OVERRIDEPARAMETERFIELDS_OFFSET UNITYSDK_OFFSET(0xADFE950)
#define MIHOYO_HYG_BASESETTINGENTRY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xADFE7B0)
#define MIHOYO_HYG_BASESETTINGENTRY_SAVEAFTERAPPLY_OFFSET UNITYSDK_OFFSET(0xADFF0D0)
#define MIHOYO_HYG_BASESETTINGENTRY_TRYCONVERTSAVEVALUETODISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xADFE260)
#define MIHOYO_HYG_BASESETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xADFE450)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseSettingEntry_TypeDefinitionIndex = 5281;

	class BaseSettingEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::ESettingEntryType entryType; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* descTextMapContent; // 0x18
		::miHoYo::HYG::IPSEntryDisplay* displayData; // 0x20
		::miHoYo::HYG::SettingDetailData* detailData; // 0x28
		::miHoYo::HYG::SettingParentLinkData* parentLink; // 0x30
		::miHoYo::HYG::OverrideBoolParameter* bInitApply; // 0x38
		::miHoYo::HYG::OverrideParameter_1<::miHoYo::HYG::SettingsConditionBool*>* VisibleCondition; // 0x40

		::System::Void _ctor(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY__CTOR_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Int32 ClampDisplayValue(::System::Int32 EF3D4BBD49EF4684)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CLAMPDISPLAYVALUE_OFFSET))(this, EF3D4BBD49EF4684);
		}

		::System::Void EnsureOptionsReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_ENSUREOPTIONSREADY_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Boolean CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CANVISIBLE_OFFSET))(this);
		}

		::System::Boolean CanSelectOption(::System::Int32 EF3D4BBD49EF4684, ::System::String*& A3D572EB5D27C5B9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CANSELECTOPTION_OFFSET))(this, EF3D4BBD49EF4684, A3D572EB5D27C5B9);
		}

		::System::Void Apply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_APPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Boolean TryConvertSaveValueToDisplayValue(::System::Object* BEE1CF05C3A93185, ::System::Object*& BAAF55CCA22F7A6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_TRYCONVERTSAVEVALUETODISPLAYVALUE_OFFSET))(this, BEE1CF05C3A93185, BAAF55CCA22F7A6C);
		}

		::System::Boolean EvaluateParentVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_EVALUATEPARENTVISIBLE_OFFSET))(this);
		}

		::System::Boolean ClampDisplaySwitch(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CLAMPDISPLAYSWITCH_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Boolean get_IsChildEntry()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_GET_ISCHILDENTRY_OFFSET))(this);
		}

		::System::Boolean CanSwitchTo(::System::Boolean E0A452F8CC55D449, ::System::String*& A3D572EB5D27C5B9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CANSWITCHTO_OFFSET))(this, E0A452F8CC55D449, A3D572EB5D27C5B9);
		}

		::System::Void Override(::miHoYo::HYG::BaseSettingEntry* F6BF2D83409BC8AE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseSettingEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_OVERRIDE_OFFSET))(this, F6BF2D83409BC8AE);
		}

		static ::System::Void OverrideParameterFields(::System::Object* A729875DF9D84702, ::System::Object* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_OVERRIDEPARAMETERFIELDS_OFFSET))(A729875DF9D84702, FF234AD3F764F6AB);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_INIT_OFFSET))(this);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Object* ConvertDisplayValueToSaveValue(::System::Object* BAAF55CCA22F7A6C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CONVERTDISPLAYVALUETOSAVEVALUE_OFFSET))(this, BAAF55CCA22F7A6C);
		}

		::System::Boolean SaveAfterApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_SAVEAFTERAPPLY_OFFSET))(this);
		}

		::System::Boolean EvaluateVisibleCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_EVALUATEVISIBLECONDITION_OFFSET))(this);
		}

		static ::System::Object* GetParentShownValue(::miHoYo::HYG::BaseSettingEntry* F971408734C5DF00, ::System::Object* A67CC43DB0A2BE7F)
		{
			return ((::System::Object*(*)(::miHoYo::HYG::BaseSettingEntry*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_GETPARENTSHOWNVALUE_OFFSET))(F971408734C5DF00, A67CC43DB0A2BE7F);
		}

		::System::Void ApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_APPLYDEFAULT_OFFSET))(this);
		}

		::System::Boolean CanEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_CANENABLE_OFFSET))(this);
		}

		::System::Boolean IsOptionVisible(::System::Int32 EF3D4BBD49EF4684)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASESETTINGENTRY_ISOPTIONVISIBLE_OFFSET))(this, EF3D4BBD49EF4684);
		}
	};
}
