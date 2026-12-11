#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeList_1.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/FixedList32Bytes_1.h"

#define UNITYENGINE_RENDERING_SMALLINTEGERARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF07E20)
#define UNITYENGINE_RENDERING_SMALLINTEGERARRAY_GET_VALID_OFFSET UNITYSDK_OFFSET(0xCF07D00)
#define UNITYENGINE_RENDERING_SMALLINTEGERARRAY_SET_VALID_OFFSET UNITYSDK_OFFSET(0xCF07F40)
#define UNITYENGINE_RENDERING_SMALLINTEGERARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCF07D10)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SmallIntegerArray_TypeDefinitionIndex = 16773;

	struct alignas(8) SmallIntegerArray
	{
		::Unity::Collections::FixedList32Bytes_1<::System::Int32> m_FixedArray; // 0x10
		::System::Byte _padding0[0x18];
		::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<::System::Int32> m_List; // 0x30
		::System::Byte _padding1[0x10];
		::System::Boolean m_IsEmbedded; // 0x48
		::System::Boolean _Valid_k__BackingField; // 0x49
		::System::Byte _padding2[0x2];
		::System::Int32 Length; // 0x4C

		::System::Void _ctor(::System::Int32 A766843D968F3F74, ::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SMALLINTEGERARRAY__CTOR_OFFSET))(this, A766843D968F3F74, FD85DF51F22AC2D2);
		}

		::System::Boolean get_Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SMALLINTEGERARRAY_GET_VALID_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SMALLINTEGERARRAY_DISPOSE_OFFSET))(this);
		}

		::System::Void set_Valid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SMALLINTEGERARRAY_SET_VALID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
