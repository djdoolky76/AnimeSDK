#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define MESHOPTIMIZER_F7147BE062CE2B2B_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0x8ABD850)

inline static constexpr unsigned int MeshOptimizer_F7147BE062CE2B2B_TypeDefinitionIndex = 20424;

struct alignas(8) MeshOptimizer_F7147BE062CE2B2B
{
	::Unity::Collections::NativeArray_1<::System::UInt32> BA808E27825641DF; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::System::Int32> A4491F225E94EDB3; // 0x20

	::System::Void EBAB35BC9CED65C3(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_F7147BE062CE2B2B_EBAB35BC9CED65C3_OFFSET))(this, A49D34EC4D431153);
	}
};
