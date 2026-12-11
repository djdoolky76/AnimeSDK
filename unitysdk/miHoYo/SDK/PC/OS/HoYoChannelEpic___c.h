#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F5E140)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__CHECKENTITLEMENTS_B__23_1_OFFSET UNITYSDK_OFFSET(0x13F5E190)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5E180)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelEpic___c_TypeDefinitionIndex = 44516;

	class HoYoChannelEpic___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>** StaticGet___9__23_1()
		{
			return (::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelEpic___c_TypeDefinitionIndex)->GetStaticField(0x242D8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelEpic___c_TypeDefinitionIndex)->GetStaticField(0x242E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__CTOR_OFFSET))(this);
		}

		::System::Void _CheckEntitlements_b__23_1(::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC___C__CHECKENTITLEMENTS_B__23_1_OFFSET))(this, A936280392CF0003);
		}
	};
}
