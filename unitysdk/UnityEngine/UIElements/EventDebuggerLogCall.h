#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Delegate; }
namespace UnityEngine::UIElements { class EventBase; }

#define UNITYENGINE_UIELEMENTS_EVENTDEBUGGERLOGCALL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151C77B0)
#define UNITYENGINE_UIELEMENTS_EVENTDEBUGGERLOGCALL__CTOR_OFFSET UNITYSDK_OFFSET(0x151C77C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventDebuggerLogCall_TypeDefinitionIndex = 48556;

	struct alignas(4) EventDebuggerLogCall
	{
		::System::Void _ctor(::System::Delegate* B3D271288425E9AB, ::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDEBUGGERLOGCALL__CTOR_OFFSET))(this, B3D271288425E9AB, E69733F733EB6B08);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDEBUGGERLOGCALL_DISPOSE_OFFSET))(this);
		}
	};
}
