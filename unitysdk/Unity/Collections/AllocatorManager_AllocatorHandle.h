#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/AllocatorManager_TableEntry.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14B41BA0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B41AB0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14B41B80)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14B41B10)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14B41B90)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14B41890)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_TABLEENTRY_OFFSET UNITYSDK_OFFSET(0x14B416E0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_TOALLOCATOR_OFFSET UNITYSDK_OFFSET(0x14B34D80)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14B41A70)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14B351C0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_REWIND_OFFSET UNITYSDK_OFFSET(0x14B3A9A0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_TRY_OFFSET UNITYSDK_OFFSET(0x14B41A80)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_AllocatorHandle_TypeDefinitionIndex = 59508;

	struct alignas(4) AllocatorManager_AllocatorHandle
	{
		::System::UInt16 Index; // 0x10
		::System::UInt16 Version; // 0x12

		::Unity::Collections::AllocatorManager_TableEntry& get_TableEntry()
		{
			return ((::Unity::Collections::AllocatorManager_TableEntry&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_TABLEENTRY_OFFSET))(this);
		}

		::System::Void Rewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_REWIND_OFFSET))(this);
		}

		/*
		static ::Unity::Collections::AllocatorManager_AllocatorHandle op_Implicit(::Unity::Collections::Allocator BF834F5665C88EA2)
		{
			return ((::Unity::Collections::AllocatorManager_AllocatorHandle(*)(::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_OP_IMPLICIT_OFFSET))(BF834F5665C88EA2);
		}
		*/

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_VALUE_OFFSET))(this);
		}

		/*
		::System::Int32 Try(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_TRY_OFFSET))(this, F4CE6AF6A840A203);
		}
		*/

		/*
		::Unity::Collections::AllocatorManager_AllocatorHandle get_Handle()
		{
			return ((::Unity::Collections::AllocatorManager_AllocatorHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_HANDLE_OFFSET))(this);
		}
		*/

		::Unity::Collections::Allocator get_ToAllocator()
		{
			return ((::Unity::Collections::Allocator(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GET_TOALLOCATOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::Unity::Collections::AllocatorManager_AllocatorHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo(::Unity::Collections::AllocatorManager_AllocatorHandle EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATORHANDLE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
