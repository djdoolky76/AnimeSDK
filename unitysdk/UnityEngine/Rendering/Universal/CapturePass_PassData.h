#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F16FE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CapturePass_PassData_TypeDefinitionIndex = 48460;

	class CapturePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x4B8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x4C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
