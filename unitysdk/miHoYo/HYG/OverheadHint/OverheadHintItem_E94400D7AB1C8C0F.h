#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_E94400D7AB1C8C0F_BB6C7249748DF318_OFFSET UNITYSDK_OFFSET(0xA2815D0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA2815A0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA2815C0)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintItem_E94400D7AB1C8C0F_TypeDefinitionIndex = 24349;

	class OverheadHintItem_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_B73DABF173E6DF4B()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OverheadHintItem_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA088, 2);
		}
		static ::miHoYo::HYG::OverheadHint::OverheadHintItem_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::OverheadHint::OverheadHintItem_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(OverheadHintItem_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xA090, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void BB6C7249748DF318()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_E94400D7AB1C8C0F_BB6C7249748DF318_OFFSET))(this);
		}
	};
}
