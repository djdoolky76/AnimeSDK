#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Transform3x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }
namespace UnityEngine::UIElements::UIR { class UIRenderDevice; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChain_RenderNodeData_TypeDefinitionIndex = 48631;

	struct alignas(8) RenderChain_RenderNodeData
	{
		::UnityEngine::Material* standardMaterial; // 0x10
		::UnityEngine::Material* initialMaterial; // 0x18
		::UnityEngine::MaterialPropertyBlock* matPropBlock; // 0x20
		::UnityEngine::UIElements::UIR::RenderChainCommand* firstCommand; // 0x28
		::UnityEngine::UIElements::UIR::UIRenderDevice* device; // 0x30
		::UnityEngine::Texture* vectorAtlas; // 0x38
		::UnityEngine::Texture* shaderInfoAtlas; // 0x40
		::System::Single dpiScale; // 0x48
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::Transform3x4> transformConstants; // 0x50
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeSlice_1<::UnityEngine::Vector4> clipRectConstants; // 0x60
	};
}
