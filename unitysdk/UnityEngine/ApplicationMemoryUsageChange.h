#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ApplicationMemoryUsage.h"

#define UNITYENGINE_APPLICATIONMEMORYUSAGECHANGE_SET_MEMORYUSAGE_OFFSET UNITYSDK_OFFSET(0x150A1C80)
#define UNITYENGINE_APPLICATIONMEMORYUSAGECHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x150A1C90)

namespace UnityEngine
{
	inline static constexpr unsigned int ApplicationMemoryUsageChange_TypeDefinitionIndex = 52904;

	struct alignas(4) ApplicationMemoryUsageChange
	{
		::UnityEngine::ApplicationMemoryUsage _memoryUsage_k__BackingField; // 0x10

		::System::Void _ctor(::UnityEngine::ApplicationMemoryUsage E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ApplicationMemoryUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATIONMEMORYUSAGECHANGE__CTOR_OFFSET))(this, E39314039570C0C4);
		}

		::System::Void set_memoryUsage(::UnityEngine::ApplicationMemoryUsage E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ApplicationMemoryUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_APPLICATIONMEMORYUSAGECHANGE_SET_MEMORYUSAGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
