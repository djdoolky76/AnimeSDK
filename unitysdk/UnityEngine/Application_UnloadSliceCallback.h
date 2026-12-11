#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITYENGINE_APPLICATION_UNLOADSLICECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x15062E30)
#define UNITYENGINE_APPLICATION_UNLOADSLICECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x15062DD0)

namespace UnityEngine
{
	inline static constexpr unsigned int Application_UnloadSliceCallback_TypeDefinitionIndex = 52291;

	class Application_UnloadSliceCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATION_UNLOADSLICECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATION_UNLOADSLICECALLBACK_INVOKE_OFFSET))(this);
		}
	};
}
