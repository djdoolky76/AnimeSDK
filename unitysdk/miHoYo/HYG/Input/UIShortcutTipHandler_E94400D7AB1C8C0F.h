#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }

#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_E94400D7AB1C8C0F_F89A11F58A465EAA_OFFSET UNITYSDK_OFFSET(0xA10A6E0)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA10A690)
#define MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA10A6D0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UIShortcutTipHandler_E94400D7AB1C8C0F_TypeDefinitionIndex = 23873;

	class UIShortcutTipHandler_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Input::UIShortcutTipHandler_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Input::UIShortcutTipHandler_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(UIShortcutTipHandler_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9A30, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Input::JoypadTipEntry*>** StaticGet_F9155AFE350F4E75()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Input::JoypadTipEntry*>**)Il2CppClass::FromTypeDefinitionIndex(UIShortcutTipHandler_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9A38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 F89A11F58A465EAA(::miHoYo::HYG::Input::JoypadTipEntry* BF834F5665C88EA2, ::miHoYo::HYG::Input::JoypadTipEntry* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Input::JoypadTipEntry*, ::miHoYo::HYG::Input::JoypadTipEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UISHORTCUTTIPHANDLER_E94400D7AB1C8C0F_F89A11F58A465EAA_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
