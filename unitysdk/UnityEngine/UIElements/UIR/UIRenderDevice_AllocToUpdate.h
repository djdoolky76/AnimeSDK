#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"

namespace UnityEngine::UIElements::UIR { class MeshHandle; }
namespace UnityEngine::UIElements::UIR { class Page; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice_AllocToUpdate_TypeDefinitionIndex = 49470;

	struct alignas(8) UIRenderDevice_AllocToUpdate
	{
		::System::UInt32 id; // 0x10
		::System::UInt32 allocTime; // 0x14
		::UnityEngine::UIElements::UIR::MeshHandle* meshHandle; // 0x18
		::UnityEngine::UIElements::UIR::Alloc permAllocVerts; // 0x20
		::UnityEngine::UIElements::UIR::Alloc permAllocIndices; // 0x38
		::UnityEngine::UIElements::UIR::Page* permPage; // 0x50
		::System::Boolean copyBackIndices; // 0x58
	};
}
