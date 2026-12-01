#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofDebugView.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFDEBUGVIEWPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF68450)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofDebugViewParameter_TypeDefinitionIndex = 27708;

	class DiaphragmDofDebugViewParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DiaphragmDofDebugView value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DiaphragmDofDebugView, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFDEBUGVIEWPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
