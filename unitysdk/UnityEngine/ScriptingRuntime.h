#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_SCRIPTINGRUNTIME_GETALLUSERASSEMBLIES_OFFSET UNITYSDK_OFFSET(0x15087240)

namespace UnityEngine
{
	inline static constexpr unsigned int ScriptingRuntime_TypeDefinitionIndex = 52757;

	class ScriptingRuntime : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>* GetAllUserAssemblies()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_SCRIPTINGRUNTIME_GETALLUSERASSEMBLIES_OFFSET))();
		}
	};
}
