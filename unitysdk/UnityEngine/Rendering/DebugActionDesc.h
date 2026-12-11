#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugActionRepeatMode.h"

namespace UnityEngine::InputSystem { class InputAction; }

#define UNITYENGINE_RENDERING_DEBUGACTIONDESC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C780A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugActionDesc_TypeDefinitionIndex = 54230;

	class DebugActionDesc : public ::System::Object
	{
	public:
		::UnityEngine::InputSystem::InputAction* buttonAction; // 0x10
		::System::Single repeatDelay; // 0x18
		::UnityEngine::Rendering::DebugActionRepeatMode repeatMode; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGACTIONDESC__CTOR_OFFSET))(this);
		}
	};
}
