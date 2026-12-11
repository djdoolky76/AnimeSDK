#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAF480)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_PassData_TypeDefinitionIndex = 47618;

	class ScriptableRenderer_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::ScriptableRenderer* renderer; // 0x4B8
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x4C0
		::System::Boolean isTargetBackbuffer; // 0x878

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
