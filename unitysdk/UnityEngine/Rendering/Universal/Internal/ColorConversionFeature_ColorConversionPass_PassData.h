#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/ColorConversionFeature_ConversionMode.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93D50)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorConversionFeature_ColorConversionPass_PassData_TypeDefinitionIndex = 47549;

	class ColorConversionFeature_ColorConversionPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraTarget; // 0x18
		::System::Boolean blitsToCameraTarget; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_ConversionMode mode; // 0x24
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle temp; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_COLORCONVERSIONPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
