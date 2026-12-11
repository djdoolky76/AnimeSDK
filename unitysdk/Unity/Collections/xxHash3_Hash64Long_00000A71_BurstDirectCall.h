#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14B39960)
#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET UNITYSDK_OFFSET(0x14B39850)
#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET UNITYSDK_OFFSET(0x14B39920)
#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B34FC0)
#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B383A0)
#define UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B399C0)

namespace Unity::Collections
{
	inline static constexpr unsigned int xxHash3_Hash64Long_00000A71_BurstDirectCall_TypeDefinitionIndex = 59385;

	class xxHash3_Hash64Long_00000A71_BurstDirectCall : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_DeferredCompilation()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_Hash64Long_00000A71_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA860, 1);
		}
		static ::System::IntPtr* StaticGet_Pointer()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_Hash64Long_00000A71_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA868, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL__CCTOR_OFFSET))();
		}

		static ::System::Void GetFunctionPointerDiscard(::System::IntPtr& param_0)
		{
			return ((::System::Void(*)(::System::IntPtr&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET))(param_0);
		}

		static ::System::IntPtr GetFunctionPointer()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET))();
		}

		static ::System::Void Constructor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET))();
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_INITIALIZE_OFFSET))();
		}

		static ::System::UInt64 Invoke(::PVOID ED98CF975E7FF3B0, ::PVOID BBF0633549F8E249, ::System::Int64 A766843D968F3F74, ::PVOID EC25F7669E9E2238)
		{
			return ((::System::UInt64(*)(::PVOID, ::PVOID, ::System::Int64, ::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH64LONG_00000A71_BURSTDIRECTCALL_INVOKE_OFFSET))(ED98CF975E7FF3B0, BBF0633549F8E249, A766843D968F3F74, EC25F7669E9E2238);
		}
	};
}
