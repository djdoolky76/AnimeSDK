#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/LogType.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_APPLICATION_LOGCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x15063050)
#define UNITYENGINE_APPLICATION_LOGCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x15062FD0)

namespace UnityEngine
{
	inline static constexpr unsigned int Application_LogCallback_TypeDefinitionIndex = 52295;

	class Application_LogCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATION_LOGCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* FB8DE5CB89BC8E69, ::System::String* BA2C430D59C9106B, ::UnityEngine::LogType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATION_LOGCALLBACK_INVOKE_OFFSET))(this, FB8DE5CB89BC8E69, BA2C430D59C9106B, F001312809ED3B48);
		}
	};
}
