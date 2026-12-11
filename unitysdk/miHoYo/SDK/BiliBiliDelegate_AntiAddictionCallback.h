#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F34FE0)
#define MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F35040)
#define MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F34FD0)
#define MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13F34F50)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BiliBiliDelegate_AntiAddictionCallback_TypeDefinitionIndex = 44385;

	class BiliBiliDelegate_AntiAddictionCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* E660328B60F6370A, ::System::Int32 E40AF738E03A68A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK_INVOKE_OFFSET))(this, E660328B60F6370A, E40AF738E03A68A0);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E660328B60F6370A, ::System::Int32 E40AF738E03A68A0, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK_BEGININVOKE_OFFSET))(this, E660328B60F6370A, E40AF738E03A68A0, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BILIBILIDELEGATE_ANTIADDICTIONCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
