#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"

namespace UnityEngine::UIElements::UIR { class Page; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRenderDevice_AllocToFree_TypeDefinitionIndex = 49471;

	struct alignas(8) UIRenderDevice_AllocToFree
	{
		::UnityEngine::UIElements::UIR::Alloc alloc; // 0x10
		::UnityEngine::UIElements::UIR::Page* page; // 0x28
		::System::Boolean vertices; // 0x30
	};
}
