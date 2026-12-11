#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace UnityEngine::Rendering::Universal { class DebugHandler; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass_MaterialLibrary; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EAFC70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPass_PassData_TypeDefinitionIndex = 48241;

	class PostProcessPass_PassData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* bloomMipUp; // 0x10
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* bloomMipDown; // 0x18
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x20
		::UnityEngine::Rendering::Universal::PostProcessPass_MaterialLibrary* materials; // 0x3D8
		::UnityEngine::Rendering::Universal::DebugHandler* debugHandler; // 0x3E0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x3E8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle colorGradingLut; // 0x3F0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle destination; // 0x3F8
		::System::Boolean resolveToDebugScreen; // 0x400
		::System::Boolean bloomActive; // 0x401
		::System::Boolean hdr; // 0x402
		::System::Boolean hasFinalPass; // 0x403
		::System::Int32 mipCount; // 0x404
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle tempTarget; // 0x408

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
