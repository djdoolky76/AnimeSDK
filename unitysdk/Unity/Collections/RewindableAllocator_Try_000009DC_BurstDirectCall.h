#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14B3F4F0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET UNITYSDK_OFFSET(0x14B3F3E0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET UNITYSDK_OFFSET(0x14B3F4B0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B34FB0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B3EFC0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B3F550)

namespace Unity::Collections
{
	inline static constexpr unsigned int RewindableAllocator_Try_000009DC_BurstDirectCall_TypeDefinitionIndex = 59459;

	class RewindableAllocator_Try_000009DC_BurstDirectCall : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_Pointer()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RewindableAllocator_Try_000009DC_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA828, 1);
		}
		static ::System::IntPtr* StaticGet_DeferredCompilation()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(RewindableAllocator_Try_000009DC_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA830, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL__CCTOR_OFFSET))();
		}

		static ::System::Void GetFunctionPointerDiscard(::System::IntPtr& param_0)
		{
			return ((::System::Void(*)(::System::IntPtr&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET))(param_0);
		}

		static ::System::IntPtr GetFunctionPointer()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET))();
		}

		static ::System::Void Constructor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET))();
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_INITIALIZE_OFFSET))();
		}

		static ::System::Int32 Invoke(::System::IntPtr E4A1E691C4AF0F81, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_000009DC_BURSTDIRECTCALL_INVOKE_OFFSET))(E4A1E691C4AF0F81, F4CE6AF6A840A203);
		}
	};
}
