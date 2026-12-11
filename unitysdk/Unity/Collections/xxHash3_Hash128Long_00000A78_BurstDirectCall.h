#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/uint4.h"

#define UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14B39B90)
#define UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET UNITYSDK_OFFSET(0x14B39A80)
#define UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET UNITYSDK_OFFSET(0x14B39B50)
#define UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B34FD0)
#define UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B38A40)
#define UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B39BF0)

namespace Unity::Collections
{
	inline static constexpr unsigned int xxHash3_Hash128Long_00000A78_BurstDirectCall_TypeDefinitionIndex = 59387;

	class xxHash3_Hash128Long_00000A78_BurstDirectCall : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_DeferredCompilation()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_Hash128Long_00000A78_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA850, 1);
		}
		static ::System::IntPtr* StaticGet_Pointer()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_Hash128Long_00000A78_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA858, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL__CCTOR_OFFSET))();
		}

		static ::System::Void GetFunctionPointerDiscard(::System::IntPtr& param_0)
		{
			return ((::System::Void(*)(::System::IntPtr&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET))(param_0);
		}

		static ::System::IntPtr GetFunctionPointer()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET))();
		}

		static ::System::Void Constructor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET))();
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_INITIALIZE_OFFSET))();
		}

		static ::System::Void Invoke(::PVOID ED98CF975E7FF3B0, ::PVOID BBF0633549F8E249, ::System::Int64 A766843D968F3F74, ::PVOID EC25F7669E9E2238, ::Unity::Mathematics::uint4& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int64, ::PVOID, ::Unity::Mathematics::uint4&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_HASH128LONG_00000A78_BURSTDIRECTCALL_INVOKE_OFFSET))(ED98CF975E7FF3B0, BBF0633549F8E249, A766843D968F3F74, EC25F7669E9E2238, EA4F97DD668BF1E6);
		}
	};
}
