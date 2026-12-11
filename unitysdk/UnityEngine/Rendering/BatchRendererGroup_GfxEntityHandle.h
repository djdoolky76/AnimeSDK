#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_GFXENTITYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x15081420)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_GfxEntityHandle_TypeDefinitionIndex = 52601;

	struct alignas(4) BatchRendererGroup_GfxEntityHandle
	{
		::System::Int32 index; // 0x10
		::System::Int32 version; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_GFXENTITYHANDLE__CTOR_OFFSET))(this);
		}
	};
}
