#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x84AB1E0)
#define MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x84AB260)
#define MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x84AB1C0)
#define MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x84AB150)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMC_Notification_NativeNotificationDelegate_TypeDefinitionIndex = 46648;

	class APMC_Notification_NativeNotificationDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr B022044654C27E89, ::System::String* F001312809ED3B48, ::System::String* F9294F78F031FC7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE_INVOKE_OFFSET))(this, B022044654C27E89, F001312809ED3B48, F9294F78F031FC7D);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr B022044654C27E89, ::System::String* F001312809ED3B48, ::System::String* F9294F78F031FC7D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE_BEGININVOKE_OFFSET))(this, B022044654C27E89, F001312809ED3B48, F9294F78F031FC7D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMC_NOTIFICATION_NATIVENOTIFICATIONDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
