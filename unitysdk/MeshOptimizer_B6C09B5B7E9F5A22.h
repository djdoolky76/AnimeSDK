#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }

#define MESHOPTIMIZER_B6C09B5B7E9F5A22_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0x8ABD600)

inline static constexpr unsigned int MeshOptimizer_B6C09B5B7E9F5A22_TypeDefinitionIndex = 20422;

struct alignas(8) MeshOptimizer_B6C09B5B7E9F5A22
{
	::Unity::Collections::NativeArray_1<::System::Object*> A1039B66DD122538; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> E08C43C395D610CE; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> BF17B3FEDB9D53C5; // 0x30
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> FEB9EFCCC56BE89B; // 0x40
	::System::Byte _padding3[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Color32> F347DE5DD3B010A3; // 0x50

	::System::Void EBAB35BC9CED65C3(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_B6C09B5B7E9F5A22_EBAB35BC9CED65C3_OFFSET))(this, A49D34EC4D431153);
	}
};
