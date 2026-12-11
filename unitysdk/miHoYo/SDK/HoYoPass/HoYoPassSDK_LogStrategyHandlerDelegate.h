#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14070BE0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14070C40)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14070BD0)
#define MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14070B60)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int HoYoPassSDK_LogStrategyHandlerDelegate_TypeDefinitionIndex = 45197;

	class HoYoPassSDK_LogStrategyHandlerDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 B57679FD36638941)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE_INVOKE_OFFSET))(this, B57679FD36638941);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 B57679FD36638941, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE_BEGININVOKE_OFFSET))(this, B57679FD36638941, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_HOYOPASSSDK_LOGSTRATEGYHANDLERDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
