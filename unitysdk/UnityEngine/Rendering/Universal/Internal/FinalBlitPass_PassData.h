#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2F900)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int FinalBlitPass_PassData_TypeDefinitionIndex = 47264;

	class FinalBlitPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* blitMaterial; // 0x10
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle destination; // 0x4C0
		::System::Int32 sourceID; // 0x4C8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x4CC
		::UnityEngine::Vector4 hdrOutputLuminanceParams; // 0x4D4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
