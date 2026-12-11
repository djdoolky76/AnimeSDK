#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14070990)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x140709F0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14070980)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14070900)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int HoYoPassSDK_KibanaReportHandlerDelegate_TypeDefinitionIndex = 45195;

	class HoYoPassSDK_KibanaReportHandlerDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D, ::System::UInt64 E79DE4D13BA0C0E0)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE_INVOKE_OFFSET))(this, EE7BAD7D08F5004D, E79DE4D13BA0C0E0);
		}

		::System::IAsyncResult* BeginInvoke(::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D, ::System::UInt64 E79DE4D13BA0C0E0, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::UInt64, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE_BEGININVOKE_OFFSET))(this, EE7BAD7D08F5004D, E79DE4D13BA0C0E0, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_KIBANAREPORTHANDLERDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
