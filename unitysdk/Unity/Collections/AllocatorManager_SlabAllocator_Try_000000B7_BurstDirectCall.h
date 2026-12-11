#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14B42900)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET UNITYSDK_OFFSET(0x14B427F0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET UNITYSDK_OFFSET(0x14B428C0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B418B0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B42640)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B42960)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_SlabAllocator_Try_000000B7_BurstDirectCall_TypeDefinitionIndex = 59516;

	class AllocatorManager_SlabAllocator_Try_000000B7_BurstDirectCall : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_Pointer()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_SlabAllocator_Try_000000B7_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA7F8, 1);
		}
		static ::System::IntPtr* StaticGet_DeferredCompilation()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_SlabAllocator_Try_000000B7_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA800, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL__CCTOR_OFFSET))();
		}

		static ::System::Void GetFunctionPointerDiscard(::System::IntPtr& param_0)
		{
			return ((::System::Void(*)(::System::IntPtr&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET))(param_0);
		}

		static ::System::IntPtr GetFunctionPointer()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET))();
		}

		static ::System::Void Constructor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET))();
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_INITIALIZE_OFFSET))();
		}

		static ::System::Int32 Invoke(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_000000B7_BURSTDIRECTCALL_INVOKE_OFFSET))(BA69814B96A4D649, F4CE6AF6A840A203);
		}
	};
}
