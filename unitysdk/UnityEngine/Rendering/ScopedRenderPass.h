#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

#define UNITYENGINE_RENDERING_SCOPEDRENDERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15086030)
#define UNITYENGINE_RENDERING_SCOPEDRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x15086020)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ScopedRenderPass_TypeDefinitionIndex = 52745;

	struct alignas(4) ScopedRenderPass
	{
		::UnityEngine::Rendering::ScriptableRenderContext m_Context; // 0x10

		/*
		::System::Void _ctor(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCOPEDRENDERPASS__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCOPEDRENDERPASS_DISPOSE_OFFSET))(this);
		}
	};
}
