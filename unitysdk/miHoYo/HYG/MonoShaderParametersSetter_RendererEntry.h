#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Renderer; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoShaderParametersSetter_RendererEntry_TypeDefinitionIndex = 23007;

	struct alignas(8) MonoShaderParametersSetter_RendererEntry
	{
		::System::String* tag; // 0x10
		::UnityEngine::Renderer* render; // 0x18
	};
}
