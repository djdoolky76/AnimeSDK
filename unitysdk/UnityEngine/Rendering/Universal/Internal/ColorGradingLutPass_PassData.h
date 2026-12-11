#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E78090)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorGradingLutPass_PassData_TypeDefinitionIndex = 48116;

	class ColorGradingLutPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* lutBuilderLdr; // 0x10
		::UnityEngine::Material* lutBuilderHdr; // 0x18
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle internalLut; // 0x4C8
		::System::Boolean allowColorGradingACESHDR; // 0x4D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORGRADINGLUTPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
