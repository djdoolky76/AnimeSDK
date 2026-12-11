#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Material; }

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRPassCreateInfo_TypeDefinitionIndex = 54134;

	struct alignas(8) XRPassCreateInfo
	{
		::UnityEngine::Rendering::RenderTargetIdentifier renderTarget; // 0x10
		::UnityEngine::RenderTextureDescriptor renderTargetDesc; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::ScriptableCullingParameters cullingParameters; // 0x78
		::UnityEngine::Material* occlusionMeshMaterial; // 0x6D0
		::System::IntPtr foveatedRenderingInfo; // 0x6D8
		::System::Int32 multipassId; // 0x6E0
		::System::Int32 cullingPassId; // 0x6E4
		::System::Boolean copyDepth; // 0x6E8
	};
}
