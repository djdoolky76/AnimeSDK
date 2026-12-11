#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/InstanceAllocator.h"

#define UNITYENGINE_RENDERING_INSTANCEALLOCATORS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB5066B0)
#define UNITYENGINE_RENDERING_INSTANCEALLOCATORS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB506770)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int InstanceAllocators_TypeDefinitionIndex = 7728;

	struct alignas(4) InstanceAllocators
	{
		::UnityEngine::Rendering::InstanceAllocator m_InstanceAlloc_MeshRenderer; // 0x10
		::UnityEngine::Rendering::InstanceAllocator m_InstanceAlloc_SpeedTree; // 0x30
		::UnityEngine::Rendering::InstanceAllocator m_SharedInstanceAlloc; // 0x50

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATORS_DISPOSE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_INSTANCEALLOCATORS_INITIALIZE_OFFSET))(this);
		}
	};
}
