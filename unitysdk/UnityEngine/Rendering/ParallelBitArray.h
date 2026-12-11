#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArrayOptions.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

#define UNITYENGINE_RENDERING_PARALLELBITARRAY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xC406910)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC406350)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_GETSUBARRAY_OFFSET UNITYSDK_OFFSET(0xC406660)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0xC406460)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xC406800)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_GET_OFFSET UNITYSDK_OFFSET(0xC406740)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_RESIZE_OFFSET UNITYSDK_OFFSET(0xC406470)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY_SET_OFFSET UNITYSDK_OFFSET(0xC406810)
#define UNITYENGINE_RENDERING_PARALLELBITARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4062D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ParallelBitArray_TypeDefinitionIndex = 12795;

	struct alignas(8) ParallelBitArray
	{
		::Unity::Collections::Allocator m_Allocator; // 0x10
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeArray_1<::System::Int64> m_Bits; // 0x18
		::System::Byte _padding1[0x8];
		::System::Int32 m_Length; // 0x28

		::System::Void _ctor(::System::Int32 A766843D968F3F74, ::Unity::Collections::Allocator FD85DF51F22AC2D2, ::Unity::Collections::NativeArrayOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Unity::Collections::Allocator, ::Unity::Collections::NativeArrayOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY__CTOR_OFFSET))(this, A766843D968F3F74, FD85DF51F22AC2D2, ACC27FDF5E202582);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_GET_ISCREATED_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 F18FCC94712DFBFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_RESIZE_OFFSET))(this, F18FCC94712DFBFE);
		}

		/*
		::UnityEngine::Rendering::ParallelBitArray GetSubArray(::System::Int32 A766843D968F3F74)
		{
			return ((::UnityEngine::Rendering::ParallelBitArray(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_GETSUBARRAY_OFFSET))(this, A766843D968F3F74);
		}
		*/

		::System::Boolean Get(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_GET_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_GET_LENGTH_OFFSET))(this);
		}

		::System::Void Set(::System::Int32 A49D34EC4D431153, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_SET_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void Dispose_1(::Unity::Jobs::JobHandle BCC87D9C5BC203C1)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PARALLELBITARRAY_DISPOSE_1_OFFSET))(this, BCC87D9C5BC203C1);
		}
	};
}
