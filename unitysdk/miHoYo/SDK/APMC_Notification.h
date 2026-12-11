#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class APMC_Notification_NativeNotificationDelegate; }
namespace MiHoYo::SDK { class APMNotification_NotificationHandler; }
namespace System { class String; }

#define MIHOYO_SDK_APMC_NOTIFICATION_INIT_OFFSET UNITYSDK_OFFSET(0x84AAE40)
#define MIHOYO_SDK_APMC_NOTIFICATION_NATIVESETNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x84AADB0)
#define MIHOYO_SDK_APMC_NOTIFICATION_ONNATIVENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x84AAD50)
#define MIHOYO_SDK_APMC_NOTIFICATION_REGISTER_OFFSET UNITYSDK_OFFSET(0x84AB020)
#define MIHOYO_SDK_APMC_NOTIFICATION_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0x84AB100)
#define MIHOYO_SDK_APMC_NOTIFICATION_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x84AB0A0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_Notification_TypeDefinitionIndex = 46649;

	class APMC_Notification : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::APMC_Notification_NativeNotificationDelegate** StaticGet__notificationDelegate()
		{
			return (::MiHoYo::SDK::APMC_Notification_NativeNotificationDelegate**)Il2CppClass::FromTypeDefinitionIndex(APMC_Notification_TypeDefinitionIndex)->GetStaticField(0x5320, 2);
		}
		static ::System::Boolean* StaticGet__initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(APMC_Notification_TypeDefinitionIndex)->GetStaticField(0x6C5, 1);
		}

		static ::System::Void NativeSetNotificationCallback(::MiHoYo::SDK::APMC_Notification_NativeNotificationDelegate* B3D271288425E9AB, ::System::IntPtr B022044654C27E89)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::APMC_Notification_NativeNotificationDelegate*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_NATIVESETNOTIFICATIONCALLBACK_OFFSET))(B3D271288425E9AB, B022044654C27E89);
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_INIT_OFFSET))();
		}

		static ::System::Void Register(::System::String* F001312809ED3B48, ::MiHoYo::SDK::APMNotification_NotificationHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::APMNotification_NotificationHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_REGISTER_OFFSET))(F001312809ED3B48, FB24A3D5CE80D662);
		}

		static ::System::Void Unregister(::System::String* F001312809ED3B48, ::MiHoYo::SDK::APMNotification_NotificationHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::APMNotification_NotificationHandler*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_UNREGISTER_OFFSET))(F001312809ED3B48, FB24A3D5CE80D662);
		}

		static ::System::Void UnregisterAll(::System::String* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_UNREGISTERALL_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void OnNativeNotification(::System::IntPtr B022044654C27E89, ::System::String* F001312809ED3B48, ::System::String* F9294F78F031FC7D)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_ONNATIVENOTIFICATION_OFFSET))(B022044654C27E89, F001312809ED3B48, F9294F78F031FC7D);
		}
	};
}
