#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATE_BLOCK_OFFSET UNITYSDK_OFFSET(0x14B41630)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_CHECKDELEGATE_OFFSET UNITYSDK_OFFSET(0x14B418A0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_FORWARD_MONO_ALLOCATE_BLOCK_OFFSET UNITYSDK_OFFSET(0x14B41750)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_FREE_OFFSET UNITYSDK_OFFSET(0x14B3C480)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_INITIALIZE_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_OFFSET UNITYSDK_OFFSET(0x14B34F80)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_INITIALIZE_STACKALLOCATOR_TRY_000000A9_BURSTDIRECTCALL_OFFSET UNITYSDK_OFFSET(0x14B34F60)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_LEGACYOF_OFFSET UNITYSDK_OFFSET(0x14B41740)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_TRYLEGACY_OFFSET UNITYSDK_OFFSET(0x14B418C0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_TRY_OFFSET UNITYSDK_OFFSET(0x14B34C80)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_USEDELEGATE_OFFSET UNITYSDK_OFFSET(0x14B419D0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B415D0)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_TypeDefinitionIndex = 59525;

	class AllocatorManager : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_FirstGlobalScratchpadAllocatorIndex()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D48, 1);
		}
		static ::System::UInt16* StaticGet_NumGlobalScratchAllocators()
		{
			return (::System::UInt16*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D4C, 1);
		}
		static ::System::UInt16* StaticGet_MaxNumGlobalAllocators()
		{
			return (::System::UInt16*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D4E, 1);
		}
		static ::Unity::Collections::AllocatorManager_AllocatorHandle* StaticGet_AudioKernel()
		{
			return (::Unity::Collections::AllocatorManager_AllocatorHandle*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D50, 1);
		}
		static ::Unity::Collections::AllocatorManager_AllocatorHandle* StaticGet_TempJob()
		{
			return (::Unity::Collections::AllocatorManager_AllocatorHandle*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D54, 1);
		}
		static ::System::UInt32* StaticGet_GlobalAllocatorBaseIndex()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D58, 1);
		}
		static ::Unity::Collections::AllocatorManager_AllocatorHandle* StaticGet_None()
		{
			return (::Unity::Collections::AllocatorManager_AllocatorHandle*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D5C, 1);
		}
		static ::Unity::Collections::AllocatorManager_AllocatorHandle* StaticGet_Persistent()
		{
			return (::Unity::Collections::AllocatorManager_AllocatorHandle*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D60, 1);
		}
		static ::Unity::Collections::AllocatorManager_AllocatorHandle* StaticGet_Temp()
		{
			return (::Unity::Collections::AllocatorManager_AllocatorHandle*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D64, 1);
		}
		static ::Unity::Collections::AllocatorManager_AllocatorHandle* StaticGet_Invalid()
		{
			return (::Unity::Collections::AllocatorManager_AllocatorHandle*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_TypeDefinitionIndex)->GetStaticField(0x9D68, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void Initialize_StackAllocator_Try_000000A9_BurstDirectCall()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_INITIALIZE_STACKALLOCATOR_TRY_000000A9_BURSTDIRECTCALL_OFFSET))();
		}

		static ::System::Int32 allocate_block(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_ALLOCATE_BLOCK_OFFSET))(F4CE6AF6A840A203);
		}

		static ::Unity::Collections::Allocator LegacyOf(::Unity::Collections::AllocatorManager_AllocatorHandle E60C781D5FF2FD9B)
		{
			return ((::Unity::Collections::Allocator(*)(::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_LEGACYOF_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void Free(::Unity::Collections::AllocatorManager_AllocatorHandle E60C781D5FF2FD9B, ::PVOID EB04E0CA3C74557D)
		{
			return ((::System::Void(*)(::Unity::Collections::AllocatorManager_AllocatorHandle, ::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_FREE_OFFSET))(E60C781D5FF2FD9B, EB04E0CA3C74557D);
		}

		static ::System::Void forward_mono_allocate_block(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::Unity::Collections::AllocatorManager_Block&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_FORWARD_MONO_ALLOCATE_BLOCK_OFFSET))(F4CE6AF6A840A203, BF2D9C596B514F72);
		}

		static ::System::Void CheckDelegate(::System::Boolean& A2BE695FA4E08D8F)
		{
			return ((::System::Void(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_CHECKDELEGATE_OFFSET))(A2BE695FA4E08D8F);
		}

		static ::System::Void Initialize_SlabAllocator_Try_000000B7_BurstDirectCall()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_INITIALIZE_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_OFFSET))();
		}

		static ::System::Int32 Try(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_TRY_OFFSET))(F4CE6AF6A840A203);
		}

		static ::System::Int32 TryLegacy(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_TRYLEGACY_OFFSET))(F4CE6AF6A840A203);
		}

		static ::System::Boolean UseDelegate()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_USEDELEGATE_OFFSET))();
		}
	};
}
