#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14B44650)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION_OVERLAP_OFFSET UNITYSDK_OFFSET(0x14B44680)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14B44670)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION__CTOR_OFFSET UNITYSDK_OFFSET(0x14B44660)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int MemoryHelpers_BitRegion_TypeDefinitionIndex = 51342;

	struct alignas(4) MemoryHelpers_BitRegion
	{
		::System::UInt32 bitOffset; // 0x10
		::System::UInt32 sizeInBits; // 0x14

		::System::Void _ctor(::System::UInt32 FCD6041D9DE51C61, ::System::UInt32 F603C611224FB8E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION__CTOR_OFFSET))(this, FCD6041D9DE51C61, F603C611224FB8E8);
		}

		::System::Void _ctor_1(::System::UInt32 AC0F76E5913DD95B, ::System::UInt32 FCD6041D9DE51C61, ::System::UInt32 F603C611224FB8E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION__CTOR_1_OFFSET))(this, AC0F76E5913DD95B, FCD6041D9DE51C61, F603C611224FB8E8);
		}

		::System::Boolean get_isEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION_GET_ISEMPTY_OFFSET))(this);
		}

		/*
		::UnityEngine::InputSystem::Utilities::MemoryHelpers_BitRegion Overlap(::UnityEngine::InputSystem::Utilities::MemoryHelpers_BitRegion EA7DFFDE8620248D)
		{
			return ((::UnityEngine::InputSystem::Utilities::MemoryHelpers_BitRegion(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::MemoryHelpers_BitRegion))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_MEMORYHELPERS_BITREGION_OVERLAP_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
