#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D21820)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderer_PassData_TypeDefinitionIndex = 47227;

	class UniversalRenderer_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Camera* camera; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
