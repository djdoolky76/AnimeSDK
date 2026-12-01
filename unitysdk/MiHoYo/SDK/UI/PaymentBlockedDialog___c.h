#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::UI { class PaymentBlockedDialog; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F135CC0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F135D00)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__SHOW_B__24_0_OFFSET UNITYSDK_OFFSET(0x1F135D10)

namespace MiHoYo::SDK::UI
{
	inline static constexpr unsigned int PaymentBlockedDialog___c_TypeDefinitionIndex = 20239;

	class PaymentBlockedDialog___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::UI::PaymentBlockedDialog*>** StaticGet___9__24_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::UI::PaymentBlockedDialog*>**)Il2CppClass::FromTypeDefinitionIndex(PaymentBlockedDialog___c_TypeDefinitionIndex)->GetStaticField(0xB7B0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PaymentBlockedDialog___c_TypeDefinitionIndex)->GetStaticField(0xB7B8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__24_0(::MiHoYo::SDK::UI::PaymentBlockedDialog* dialog)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UI::PaymentBlockedDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG___C__SHOW_B__24_0_OFFSET))(this, dialog);
		}
	};
}
