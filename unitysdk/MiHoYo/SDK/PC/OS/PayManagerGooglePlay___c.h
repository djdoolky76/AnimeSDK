#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class HoYoChannelConsumeResult; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6CDAC0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CDB00)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__PROCESSENTITLEMENT_B__14_1_OFFSET UNITYSDK_OFFSET(0x1E6CDB20)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__VERIFYORDER_B__9_3_OFFSET UNITYSDK_OFFSET(0x1E6CDB10)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c_TypeDefinitionIndex = 20597;

	class PayManagerGooglePlay___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>** StaticGet___9__14_1()
		{
			return (::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>**)Il2CppClass::FromTypeDefinitionIndex(PayManagerGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x9F30);
		}
		static ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>** StaticGet___9__9_3()
		{
			return (::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>**)Il2CppClass::FromTypeDefinitionIndex(PayManagerGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x9F38);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PayManagerGooglePlay___c_TypeDefinitionIndex)->GetStaticField(0x9F40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__CTOR_OFFSET))(this);
		}

		::System::Void _VerifyOrder_b__9_3(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* consumeResult)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__VERIFYORDER_B__9_3_OFFSET))(this, consumeResult);
		}

		::System::Void _ProcessEntitlement_b__14_1(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult* consumeResult)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__PROCESSENTITLEMENT_B__14_1_OFFSET))(this, consumeResult);
		}
	};
}
