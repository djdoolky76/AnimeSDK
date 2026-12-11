#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/CPUInstanceData.h"

#define UNITYENGINE_RENDERING_EDITORINSTANCEDATAARRAYS_READONLY__CTOR_OFFSET UNITYSDK_OFFSET(0xA4275F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int EditorInstanceDataArrays_ReadOnly_TypeDefinitionIndex = 24868;

	struct alignas(4) EditorInstanceDataArrays_ReadOnly
	{
		::System::Void _ctor(::UnityEngine::Rendering::CPUInstanceData& FCDB624EE34EC230)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CPUInstanceData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_EDITORINSTANCEDATAARRAYS_READONLY__CTOR_OFFSET))(this, FCDB624EE34EC230);
		}
	};
}
