#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_PAYMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E86770)
#define MIHOYO_SDK_WIN_PAYMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13E867B0)
#define MIHOYO_SDK_WIN_PAYMANAGER___C__ONCREATEORDER_B__31_4_OFFSET UNITYSDK_OFFSET(0x13E867C0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int PayManager___c_TypeDefinitionIndex = 44118;

	class PayManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PayManager___c_TypeDefinitionIndex)->GetStaticField(0x23FE8, 2);
		}
		static ::System::Action_1<::System::Boolean>** StaticGet___9__31_4()
		{
			return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PayManager___c_TypeDefinitionIndex)->GetStaticField(0x23FF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnCreateOrder_b__31_4(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYMANAGER___C__ONCREATEORDER_B__31_4_OFFSET))(this, E195662459BB85EA);
		}
	};
}
