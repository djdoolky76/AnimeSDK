#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/NativeArrayOptions.h"

#define UNITY_COLLECTIONS_NATIVEBITARRAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x14B39D20)
#define UNITY_COLLECTIONS_NATIVEBITARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B39D70)
#define UNITY_COLLECTIONS_NATIVEBITARRAY_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0x14B39C50)
#define UNITY_COLLECTIONS_NATIVEBITARRAY_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14B39C80)
#define UNITY_COLLECTIONS_NATIVEBITARRAY_ISSET_OFFSET UNITYSDK_OFFSET(0x14B39C10)
#define UNITY_COLLECTIONS_NATIVEBITARRAY_SET_OFFSET UNITYSDK_OFFSET(0x14B39CA0)
#define UNITY_COLLECTIONS_NATIVEBITARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x14B39F70)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeBitArray_TypeDefinitionIndex = 59392;

	struct alignas(8) NativeBitArray
	{
		::PVOID m_BitArray; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle m_Allocator; // 0x18

		::System::Void _ctor(::System::Int32 E7A0A51E9BEC75ED, ::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2, ::Unity::Collections::NativeArrayOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Unity::Collections::AllocatorManager_AllocatorHandle, ::Unity::Collections::NativeArrayOptions))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY__CTOR_OFFSET))(this, E7A0A51E9BEC75ED, FD85DF51F22AC2D2, ACC27FDF5E202582);
		}

		::System::Boolean IsSet(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY_ISSET_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY_GET_ISCREATED_OFFSET))(this);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY_GET_LENGTH_OFFSET))(this);
		}

		::System::Void Set(::System::Int32 AF78CCBDE604A425, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY_SET_OFFSET))(this, AF78CCBDE604A425, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY_CLEAR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAY_DISPOSE_OFFSET))(this);
		}
	};
}
