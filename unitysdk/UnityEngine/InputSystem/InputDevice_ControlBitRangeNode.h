#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_INPUTSYSTEM_INPUTDEVICE_CONTROLBITRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C34B50)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputDevice_ControlBitRangeNode_TypeDefinitionIndex = 51758;

	struct alignas(4) InputDevice_ControlBitRangeNode
	{
		::System::UInt16 endBitOffset; // 0x10
		::System::Int16 leftChildIndex; // 0x12
		::System::UInt16 controlStartIndex; // 0x14
		::System::Byte controlCount; // 0x16

		::System::Void _ctor(::System::UInt16 A4E3173975D69A23)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTDEVICE_CONTROLBITRANGENODE__CTOR_OFFSET))(this, A4E3173975D69A23);
		}
	};
}
