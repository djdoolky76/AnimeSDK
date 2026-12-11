#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Burst/BurstString_NumberBufferKind.h"

#define UNITY_BURST_BURSTSTRING_NUMBERBUFFER_GETDIGITSPOINTER_OFFSET UNITYSDK_OFFSET(0x14B33620)
#define UNITY_BURST_BURSTSTRING_NUMBERBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x14B30150)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_NumberBuffer_TypeDefinitionIndex = 60877;

	struct alignas(8) BurstString_NumberBuffer
	{
		::PVOID _buffer; // 0x10
		::Unity::Burst::BurstString_NumberBufferKind Kind; // 0x18
		::System::Int32 DigitsCount; // 0x1C
		::System::Int32 Scale; // 0x20
		::System::Boolean IsNegative; // 0x24

		::System::Void _ctor(::Unity::Burst::BurstString_NumberBufferKind E5BF7136563FAB18, ::PVOID BB05D173188559F3, ::System::Int32 E145860168F01CA3, ::System::Int32 BE6B880A8A179B1B, ::System::Boolean A78BD744B685DD5D)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::BurstString_NumberBufferKind, ::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_NUMBERBUFFER__CTOR_OFFSET))(this, E5BF7136563FAB18, BB05D173188559F3, E145860168F01CA3, BE6B880A8A179B1B, A78BD744B685DD5D);
		}

		::PVOID GetDigitsPointer()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_NUMBERBUFFER_GETDIGITSPOINTER_OFFSET))(this);
		}
	};
}
