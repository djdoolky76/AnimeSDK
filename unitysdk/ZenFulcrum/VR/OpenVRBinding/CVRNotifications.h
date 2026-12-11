#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRNotificationError.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRNotificationStyle.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/EVRNotificationType.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRNotifications.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/NotificationBitmap_t.h"

namespace System { class String; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CREATENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x15394540)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_REMOVENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x153946A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x153945B0)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRNotifications_TypeDefinitionIndex = 56607;

	class CVRNotifications : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRNotifications FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError CreateNotification(::System::UInt64 F0BF46B62C01EF30, ::System::UInt64 ADD136B0C11EECA5, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType F001312809ED3B48, ::System::String* A6066AAC4E99E5ED, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle BF5A4BA0841CCB5A, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t& B9DBAD486B48292A, ::System::UInt32& A7211F8C6ADE8844)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationType, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRNotificationStyle, ::ZenFulcrum::VR::OpenVRBinding::NotificationBitmap_t&, ::System::UInt32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_CREATENOTIFICATION_OFFSET))(this, F0BF46B62C01EF30, ADD136B0C11EECA5, F001312809ED3B48, A6066AAC4E99E5ED, BF5A4BA0841CCB5A, B9DBAD486B48292A, A7211F8C6ADE8844);
		}

		::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError RemoveNotification(::System::UInt32 BC9DE2DC8B13C985)
		{
			return ((::ZenFulcrum::VR::OpenVRBinding::EVRNotificationError(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRNOTIFICATIONS_REMOVENOTIFICATION_OFFSET))(this, BC9DE2DC8B13C985);
		}
	};
}
