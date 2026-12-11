#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture3D; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_RuntimeResources_TypeDefinitionIndex = 54237;

	struct alignas(8) ProbeReferenceVolume_RuntimeResources
	{
		::UnityEngine::ComputeBuffer* index; // 0x10
		::UnityEngine::ComputeBuffer* cellIndices; // 0x18
		::UnityEngine::RenderTexture* L0_L1rx; // 0x20
		::UnityEngine::RenderTexture* L1_G_ry; // 0x28
		::UnityEngine::RenderTexture* L1_B_rz; // 0x30
		::UnityEngine::RenderTexture* L2_0; // 0x38
		::UnityEngine::RenderTexture* L2_1; // 0x40
		::UnityEngine::RenderTexture* L2_2; // 0x48
		::UnityEngine::RenderTexture* L2_3; // 0x50
		::UnityEngine::Texture3D* Validity; // 0x58
	};
}
