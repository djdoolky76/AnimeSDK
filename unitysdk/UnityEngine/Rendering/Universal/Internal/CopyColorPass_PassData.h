#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Downsampling.h"
#include "unitysdk/UnityEngine/Rendering/ClearFlag.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7FFA0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyColorPass_PassData_TypeDefinitionIndex = 47529;

	class CopyColorPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x10
		::System::String* texName; // 0x18
		::UnityEngine::Material* copyColorMaterial; // 0x20
		::UnityEngine::Material* samplingMaterial; // 0x28
		::UnityEngine::Rendering::ClearFlag clearFlag; // 0x30
		::System::Int32 sampleOffsetShaderHandle; // 0x34
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle destination; // 0x38
		::UnityEngine::Rendering::Universal::Downsampling downsamplingMethod; // 0x40
		::System::Boolean disableFoveatedRenderingForPass; // 0x44
		::System::Boolean useProceduralBlit; // 0x45
		::System::Byte _padding0[0x2];
		::UnityEngine::Color clearColor; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
