#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"

namespace UnityEngine { class Material; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int State_TypeDefinitionIndex = 49379;

	struct alignas(8) State
	{
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::UIElements::TextureId texture; // 0x18
		::System::Int32 stencilRef; // 0x1C
		::System::Single sdfScale; // 0x20
	};
}
