#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_DRAWPARTICLEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D38610)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ScreenSpaceParticleFeature_DrawParticlePass_PassData_TypeDefinitionIndex = 47279;

	class ScreenSpaceParticleFeature_DrawParticlePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PassSettings* settings; // 0x4B8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthHandle; // 0x4C0
		::System::Boolean cameraIsLegal; // 0x4C8
		::System::Byte _padding0[0x3];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraTargetHandle; // 0x4CC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_DRAWPARTICLEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
