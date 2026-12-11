#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AndroidJavaProxy.h"

namespace System { class String; }
namespace UnityEngine { class AndroidJavaRunnable; }

#define UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_INVOKE_OFFSET UNITYSDK_OFFSET(0x150183E0)
#define UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_RUN_OFFSET UNITYSDK_OFFSET(0x15018580)
#define UNITYENGINE_ANDROIDJAVARUNNABLEPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x15013920)

namespace UnityEngine
{
	inline static constexpr unsigned int AndroidJavaRunnableProxy_TypeDefinitionIndex = 60701;

	class AndroidJavaRunnableProxy : public ::UnityEngine::AndroidJavaProxy
	{
	public:
		::UnityEngine::AndroidJavaRunnable* mRunnable; // 0x20

		::System::Void _ctor(::UnityEngine::AndroidJavaRunnable* EB0A16EDC3DA9FA8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AndroidJavaRunnable*))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJAVARUNNABLEPROXY__CTOR_OFFSET))(this, EB0A16EDC3DA9FA8);
		}

		::System::IntPtr Invoke(::System::String* F68944EED7D71C0F, ::System::IntPtr E53AF68D75316C2D)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::String*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_INVOKE_OFFSET))(this, F68944EED7D71C0F, E53AF68D75316C2D);
		}

		::System::Void run()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROIDJAVARUNNABLEPROXY_RUN_OFFSET))(this);
		}
	};
}
