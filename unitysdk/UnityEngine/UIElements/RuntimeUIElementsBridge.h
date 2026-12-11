#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UIElementsBridge.h"

#define UNITYENGINE_UIELEMENTS_RUNTIMEUIELEMENTSBRIDGE_SETWANTSMOUSEJUMPING_OFFSET UNITYSDK_OFFSET(0x151AEF70)
#define UNITYENGINE_UIELEMENTS_RUNTIMEUIELEMENTSBRIDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x151AEF80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RuntimeUIElementsBridge_TypeDefinitionIndex = 48471;

	class RuntimeUIElementsBridge : public ::UnityEngine::UIElements::UIElementsBridge
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEUIELEMENTSBRIDGE__CTOR_OFFSET))(this);
		}

		::System::Void SetWantsMouseJumping(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEUIELEMENTSBRIDGE_SETWANTSMOUSEJUMPING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
