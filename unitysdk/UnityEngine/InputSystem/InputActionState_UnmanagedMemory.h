#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14C126B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_CLONE_OFFSET UNITYSDK_OFFSET(0x14C09AA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_COPYDATAFROM_OFFSET UNITYSDK_OFFSET(0x14C12800)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14C11100)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_GET_ISALLOCATED_OFFSET UNITYSDK_OFFSET(0x14C12650)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_GET_SIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x14C12660)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionState_UnmanagedMemory_TypeDefinitionIndex = 51687;

	struct alignas(8) InputActionState_UnmanagedMemory
	{
		::PVOID basePtr; // 0x10
		::System::Int32 mapCount; // 0x18
		::System::Int32 actionCount; // 0x1C
		::System::Int32 interactionCount; // 0x20
		::System::Int32 bindingCount; // 0x24
		::System::Int32 controlCount; // 0x28
		::System::Int32 compositeCount; // 0x2C
		::PVOID actionStates; // 0x30
		::PVOID bindingStates; // 0x38
		::PVOID interactionStates; // 0x40
		::PVOID controlMagnitudes; // 0x48
		::PVOID compositeMagnitudes; // 0x50
		::PVOID enabledControls; // 0x58
		::PVOID actionBindingIndicesAndCounts; // 0x60
		::PVOID actionBindingIndices; // 0x68
		::PVOID controlIndexToBindingIndex; // 0x70
		::PVOID controlGroupingAndComplexity; // 0x78
		::System::Boolean controlGroupingInitialized; // 0x80
		::System::Byte _padding0[0x7];
		::PVOID mapIndices; // 0x88

		::System::Boolean get_isAllocated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_GET_ISALLOCATED_OFFSET))(this);
		}

		::System::Int32 get_sizeInBytes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_GET_SIZEINBYTES_OFFSET))(this);
		}

		::System::Void Allocate(::System::Int32 AE3FA993B3B42F7B, ::System::Int32 AB0DC9DA028D2516, ::System::Int32 A0A57198BAF9385A, ::System::Int32 FFE6DED50460A102, ::System::Int32 A73B55363B056AD4, ::System::Int32 B493424F404F8BA1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_ALLOCATE_OFFSET))(this, AE3FA993B3B42F7B, AB0DC9DA028D2516, A0A57198BAF9385A, FFE6DED50460A102, A73B55363B056AD4, B493424F404F8BA1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyDataFrom(::UnityEngine::InputSystem::InputActionState_UnmanagedMemory EFB716F3B0C66A6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionState_UnmanagedMemory))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_COPYDATAFROM_OFFSET))(this, EFB716F3B0C66A6D);
		}
		*/

		/*
		::UnityEngine::InputSystem::InputActionState_UnmanagedMemory Clone()
		{
			return ((::UnityEngine::InputSystem::InputActionState_UnmanagedMemory(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSTATE_UNMANAGEDMEMORY_CLONE_OFFSET))(this);
		}
		*/
	};
}
