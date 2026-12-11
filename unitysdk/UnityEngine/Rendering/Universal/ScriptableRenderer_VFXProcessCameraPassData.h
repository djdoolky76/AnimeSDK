#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"

namespace UnityEngine { class Camera; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_VFXPROCESSCAMERAPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAF440)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_VFXProcessCameraPassData_TypeDefinitionIndex = 47614;

	class ScriptableRenderer_VFXProcessCameraPassData : public ::System::Object
	{
	public:
		::UnityEngine::Camera* camera; // 0x10
		::UnityEngine::Rendering::CullingResults cullResults; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_VFXPROCESSCAMERAPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
