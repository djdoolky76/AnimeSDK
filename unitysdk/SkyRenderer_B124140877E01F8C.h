#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

inline static constexpr unsigned int SkyRenderer_B124140877E01F8C_TypeDefinitionIndex = 47948;

struct alignas(8) SkyRenderer_B124140877E01F8C
{
	::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F; // 0x10
	::UnityEngine::ComputeShader* B9985E528343AEEE; // 0x18
};
