#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define MESHOPTIMIZER_FBAC54ED8BE71AB0_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0x8ABD830)

inline static constexpr unsigned int MeshOptimizer_FBAC54ED8BE71AB0_TypeDefinitionIndex = 20423;

struct alignas(8) MeshOptimizer_FBAC54ED8BE71AB0
{
	::Unity::Collections::NativeArray_1<::System::UInt16> BA808E27825641DF; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::System::Int32> A4491F225E94EDB3; // 0x20

	::System::Void EBAB35BC9CED65C3(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_FBAC54ED8BE71AB0_EBAB35BC9CED65C3_OFFSET))(this, A49D34EC4D431153);
	}
};
