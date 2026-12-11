#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/ApplicationMemoryUsageChange.h"

namespace System { class Object; }

#define UNITYENGINE_APPLICATION_MEMORYUSAGECHANGEDCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x15062FC0)
#define UNITYENGINE_APPLICATION_MEMORYUSAGECHANGEDCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x15062F50)

namespace UnityEngine
{
	inline static constexpr unsigned int Application_MemoryUsageChangedCallback_TypeDefinitionIndex = 52294;

	class Application_MemoryUsageChangedCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATION_MEMORYUSAGECHANGEDCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::ApplicationMemoryUsageChange& E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ApplicationMemoryUsageChange&))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATION_MEMORYUSAGECHANGEDCALLBACK_INVOKE_OFFSET))(this, E39314039570C0C4);
		}
	};
}
