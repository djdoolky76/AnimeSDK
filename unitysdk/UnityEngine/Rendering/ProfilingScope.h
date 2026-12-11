#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_PROFILINGSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CB4120)
#define UNITYENGINE_RENDERING_PROFILINGSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80A80)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProfilingScope_TypeDefinitionIndex = 54326;

	struct alignas(4) ProfilingScope
	{
		::System::Void _ctor(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ProfilingSampler* E125C78B41575D2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSCOPE__CTOR_OFFSET))(this, BA7C6ED53DB25D8F, E125C78B41575D2B);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
