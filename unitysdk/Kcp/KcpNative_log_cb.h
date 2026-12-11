#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KCP_KCPNATIVE_LOG_CB_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA751A50)
#define KCP_KCPNATIVE_LOG_CB_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA751AF0)
#define KCP_KCPNATIVE_LOG_CB_INVOKE_OFFSET UNITYSDK_OFFSET(0xA751A30)
#define KCP_KCPNATIVE_LOG_CB__CTOR_OFFSET UNITYSDK_OFFSET(0xA7519C0)

namespace Kcp
{
	inline static constexpr unsigned int KcpNative_log_cb_TypeDefinitionIndex = 2881;

	class KcpNative_log_cb : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_LOG_CB__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 B87F71C1D8C0A03E, ::System::IntPtr A2844BA7B3ADC246, ::System::IntPtr A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_LOG_CB_INVOKE_OFFSET))(this, B87F71C1D8C0A03E, A2844BA7B3ADC246, A766843D968F3F74);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 B87F71C1D8C0A03E, ::System::IntPtr A2844BA7B3ADC246, ::System::IntPtr A766843D968F3F74, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::IntPtr, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_LOG_CB_BEGININVOKE_OFFSET))(this, B87F71C1D8C0A03E, A2844BA7B3ADC246, A766843D968F3F74, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_LOG_CB_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
