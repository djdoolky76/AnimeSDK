#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class KeyMouseTipEntry; }

#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F_A3133D95E3705E54_OFFSET UNITYSDK_OFFSET(0xA8EF7D0)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F_A80D018B5B853B07_OFFSET UNITYSDK_OFFSET(0xA8EF830)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F_BDDC812915B673CA_OFFSET UNITYSDK_OFFSET(0xA8EF790)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8EF740)
#define MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA8EF780)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINavigationShortcutTipDisplay_E94400D7AB1C8C0F_TypeDefinitionIndex = 3521;

	class UINavigationShortcutTipDisplay_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Input::UINavigationShortcutTipDisplay_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Input::UINavigationShortcutTipDisplay_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(UINavigationShortcutTipDisplay_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xABE0, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Input::JoypadTipEntry*>** StaticGet_F37B6D3A3114EDB6()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Input::JoypadTipEntry*>**)Il2CppClass::FromTypeDefinitionIndex(UINavigationShortcutTipDisplay_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xABE8, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Input::JoypadTipEntry*>** StaticGet_F707E9435040F541()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Input::JoypadTipEntry*>**)Il2CppClass::FromTypeDefinitionIndex(UINavigationShortcutTipDisplay_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xABF0, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Input::KeyMouseTipEntry*>** StaticGet_EB376F4742E0176A()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Input::KeyMouseTipEntry*>**)Il2CppClass::FromTypeDefinitionIndex(UINavigationShortcutTipDisplay_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xABF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 BDDC812915B673CA(::miHoYo::HYG::Input::JoypadTipEntry* BF834F5665C88EA2, ::miHoYo::HYG::Input::JoypadTipEntry* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Input::JoypadTipEntry*, ::miHoYo::HYG::Input::JoypadTipEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F_BDDC812915B673CA_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 A3133D95E3705E54(::miHoYo::HYG::Input::JoypadTipEntry* BF834F5665C88EA2, ::miHoYo::HYG::Input::JoypadTipEntry* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Input::JoypadTipEntry*, ::miHoYo::HYG::Input::JoypadTipEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F_A3133D95E3705E54_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 A80D018B5B853B07(::miHoYo::HYG::Input::KeyMouseTipEntry* BF834F5665C88EA2, ::miHoYo::HYG::Input::KeyMouseTipEntry* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Input::KeyMouseTipEntry*, ::miHoYo::HYG::Input::KeyMouseTipEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIGATIONSHORTCUTTIPDISPLAY_E94400D7AB1C8C0F_A80D018B5B853B07_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
