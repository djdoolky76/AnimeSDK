#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_COLORCOPYPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFC080)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_ColorCopyPass_PassData_TypeDefinitionIndex = 48382;

	class ScreenSpaceReflectionFeature_ColorCopyPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle destination; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_COLORCOPYPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
