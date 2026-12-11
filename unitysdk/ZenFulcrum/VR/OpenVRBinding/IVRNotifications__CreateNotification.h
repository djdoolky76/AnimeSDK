#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRNotificationError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRNotificationStyle.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRNotificationType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/NotificationBitmap_t.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A8DD0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A8F00)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A8D80)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION__CTOR_OFFSET UNITYSDK_OFFSET(0x153A8D10)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int IVRNotifications__CreateNotification_TypeDefinitionIndex = 56851;

	class IVRNotifications__CreateNotification : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError Invoke(::System::UInt64 F0BF46B62C01EF30, ::System::UInt64 ADD136B0C11EECA5, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType F001312809ED3B48, ::System::String* A6066AAC4E99E5ED, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle BF5A4BA0841CCB5A, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t& B9DBAD486B48292A, ::System::UInt32& A7211F8C6ADE8844)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION_INVOKE_OFFSET))(this, F0BF46B62C01EF30, ADD136B0C11EECA5, F001312809ED3B48, A6066AAC4E99E5ED, BF5A4BA0841CCB5A, B9DBAD486B48292A, A7211F8C6ADE8844);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt64 F0BF46B62C01EF30, ::System::UInt64 ADD136B0C11EECA5, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType F001312809ED3B48, ::System::String* A6066AAC4E99E5ED, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle BF5A4BA0841CCB5A, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t& B9DBAD486B48292A, ::System::UInt32& A7211F8C6ADE8844, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t&, ::System::UInt32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION_BEGININVOKE_OFFSET))(this, F0BF46B62C01EF30, ADD136B0C11EECA5, F001312809ED3B48, A6066AAC4E99E5ED, BF5A4BA0841CCB5A, B9DBAD486B48292A, A7211F8C6ADE8844, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t& B9DBAD486B48292A, ::System::UInt32& A7211F8C6ADE8844, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError(*)(::PVOID, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t&, ::System::UInt32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_IVRNOTIFICATIONS__CREATENOTIFICATION_ENDINVOKE_OFFSET))(this, B9DBAD486B48292A, A7211F8C6ADE8844, EA4F97DD668BF1E6);
		}
	};
}
