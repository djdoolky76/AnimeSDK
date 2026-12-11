#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DB04B0)
#define MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DB0510)
#define MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DB04A0)
#define MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DB0430)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKDelegate_WebViewJoypadCloseEnable_TypeDefinitionIndex = 43685;

	class SDKDelegate_WebViewJoypadCloseEnable : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE_INVOKE_OFFSET))(this, B2496B24590517C5);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean B2496B24590517C5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE_BEGININVOKE_OFFSET))(this, B2496B24590517C5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_WEBVIEWJOYPADCLOSEENABLE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
