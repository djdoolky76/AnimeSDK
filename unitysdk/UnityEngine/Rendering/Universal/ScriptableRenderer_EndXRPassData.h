#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENDXRPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAF470)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_EndXRPassData_TypeDefinitionIndex = 47617;

	class ScriptableRenderer_EndXRPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x10
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x3C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENDXRPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
