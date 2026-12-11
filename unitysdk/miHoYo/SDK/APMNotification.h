#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class APMNotificationRelay; }
namespace MiHoYo::SDK { class APMNotification_NotificationHandler; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_APMNOTIFICATION_DISPATCHENVELOPE_OFFSET UNITYSDK_OFFSET(0x83960A0)
#define MIHOYO_SDK_APMNOTIFICATION_ENSURERELAY_OFFSET UNITYSDK_OFFSET(0x8395E30)
#define MIHOYO_SDK_APMNOTIFICATION_ONRELAYDESTROYED_OFFSET UNITYSDK_OFFSET(0x83954B0)
#define MIHOYO_SDK_APMNOTIFICATION_POST_OFFSET UNITYSDK_OFFSET(0x8395900)
#define MIHOYO_SDK_APMNOTIFICATION_REGISTER_OFFSET UNITYSDK_OFFSET(0x83955F0)
#define MIHOYO_SDK_APMNOTIFICATION_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0x8396430)
#define MIHOYO_SDK_APMNOTIFICATION_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x8396600)
#define MIHOYO_SDK_APMNOTIFICATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8396570)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMNotification_TypeDefinitionIndex = 45903;

	class APMNotification : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet__handlersLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(APMNotification_TypeDefinitionIndex)->GetStaticField(0x4550, 2);
		}
		static ::MiHoYo::SDK::APMNotificationRelay** StaticGet__relay()
		{
			return (::MiHoYo::SDK::APMNotificationRelay**)Il2CppClass::FromTypeDefinitionIndex(APMNotification_TypeDefinitionIndex)->GetStaticField(0x4558, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet__handlers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(APMNotification_TypeDefinitionIndex)->GetStaticField(0x4560, 2);
		}
		// static const ::System::String* RELAY_OBJECT_NAME; // 0x0
		// static const ::System::String* TYPE_FPS_JANK; // 0x0
		// static const ::System::String* TYPE_FPS_MONITOR_ENABLED; // 0x0
		// static const ::System::String* TYPE_MEM_WARNING; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION__CCTOR_OFFSET))();
		}

		static ::System::Void OnRelayDestroyed(::MiHoYo::SDK::APMNotificationRelay* BD28A79C02EB9ABF)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::APMNotificationRelay*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_ONRELAYDESTROYED_OFFSET))(BD28A79C02EB9ABF);
		}

		static ::System::Void Register(::System::String* F001312809ED3B48, ::MiHoYo::SDK::APMNotification_NotificationHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::APMNotification_NotificationHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_REGISTER_OFFSET))(F001312809ED3B48, FB24A3D5CE80D662);
		}

		static ::System::Void Post(::System::String* F001312809ED3B48, ::System::String* F9294F78F031FC7D)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_POST_OFFSET))(F001312809ED3B48, F9294F78F031FC7D);
		}

		static ::System::Void EnsureRelay()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_ENSURERELAY_OFFSET))();
		}

		static ::System::Void DispatchEnvelope(::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_DISPATCHENVELOPE_OFFSET))(A218E90267692F4A);
		}

		static ::System::Void UnregisterAll(::System::String* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_UNREGISTERALL_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void Unregister(::System::String* F001312809ED3B48, ::MiHoYo::SDK::APMNotification_NotificationHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::APMNotification_NotificationHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATION_UNREGISTER_OFFSET))(F001312809ED3B48, FB24A3D5CE80D662);
		}
	};
}
