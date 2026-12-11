#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB2200)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DrawScreenSpaceUIPass_PassData_TypeDefinitionIndex = 47635;

	class DrawScreenSpaceUIPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x10
		::UnityEngine::Camera* camera; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle offscreenTexture; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
