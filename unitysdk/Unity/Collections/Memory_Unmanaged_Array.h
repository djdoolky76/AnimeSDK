#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_MEMORY_UNMANAGED_ARRAY_CUSTOMRESIZE_OFFSET UNITYSDK_OFFSET(0x14B34BB0)
#define UNITY_COLLECTIONS_MEMORY_UNMANAGED_ARRAY_ISCUSTOM_OFFSET UNITYSDK_OFFSET(0x14B34BA0)
#define UNITY_COLLECTIONS_MEMORY_UNMANAGED_ARRAY_RESIZE_OFFSET UNITYSDK_OFFSET(0x14B34A00)

namespace Unity::Collections
{
	inline static constexpr unsigned int Memory_Unmanaged_Array_TypeDefinitionIndex = 59352;

	struct alignas(4) Memory_Unmanaged_Array
	{
		static ::System::Boolean IsCustom(::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2)
		{
			return ((::System::Boolean(*)(::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_MEMORY_UNMANAGED_ARRAY_ISCUSTOM_OFFSET))(FD85DF51F22AC2D2);
		}

		static ::PVOID CustomResize(::PVOID A91B359A12BBD1EE, ::System::Int64 EDD37E3BFB3AAECC, ::System::Int64 AE52FACE1CC9397B, ::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2, ::System::Int64 F0C4195D45FF4AC5, ::System::Int32 BFEBE98BC5931E2B)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int64, ::System::Int64, ::Unity::Collections::AllocatorManager_AllocatorHandle, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_MEMORY_UNMANAGED_ARRAY_CUSTOMRESIZE_OFFSET))(A91B359A12BBD1EE, EDD37E3BFB3AAECC, AE52FACE1CC9397B, FD85DF51F22AC2D2, F0C4195D45FF4AC5, BFEBE98BC5931E2B);
		}

		static ::PVOID Resize(::PVOID A91B359A12BBD1EE, ::System::Int64 EDD37E3BFB3AAECC, ::System::Int64 AE52FACE1CC9397B, ::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2, ::System::Int64 F0C4195D45FF4AC5, ::System::Int32 BFEBE98BC5931E2B)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int64, ::System::Int64, ::Unity::Collections::AllocatorManager_AllocatorHandle, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_MEMORY_UNMANAGED_ARRAY_RESIZE_OFFSET))(A91B359A12BBD1EE, EDD37E3BFB3AAECC, AE52FACE1CC9397B, FD85DF51F22AC2D2, F0C4195D45FF4AC5, BFEBE98BC5931E2B);
		}
	};
}
