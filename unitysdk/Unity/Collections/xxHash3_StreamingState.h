#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/xxHash3_StreamingState_StreamingStateData.h"
#include "unitysdk/Unity/Mathematics/uint2.h"

#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_CONSUMESTRIPES_OFFSET UNITYSDK_OFFSET(0x14B39110)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_DIGESTHASH64_OFFSET UNITYSDK_OFFSET(0x14B393B0)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_DIGESTLONG_OFFSET UNITYSDK_OFFSET(0x14B39570)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_GET_ACC_OFFSET UNITYSDK_OFFSET(0x14B38E90)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x14B39100)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_GET_SECRETKEY_OFFSET UNITYSDK_OFFSET(0x14B38EA0)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x14B38D30)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x14B38EB0)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B39770)
#define UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B38CE0)

namespace Unity::Collections
{
	inline static constexpr unsigned int xxHash3_StreamingState_TypeDefinitionIndex = 59383;

	struct alignas(4) xxHash3_StreamingState
	{
		static ::System::Int32* StaticGet_SECRET_LIMIT()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_StreamingState_TypeDefinitionIndex)->GetStaticField(0xA840, 1);
		}
		static ::System::Int32* StaticGet_INTERNAL_BUFFER_SIZE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_StreamingState_TypeDefinitionIndex)->GetStaticField(0xA844, 1);
		}
		static ::System::Int32* StaticGet_INTERNAL_BUFFER_STRIPES()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_StreamingState_TypeDefinitionIndex)->GetStaticField(0xA848, 1);
		}
		static ::System::Int32* StaticGet_NB_STRIPES_PER_BLOCK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(xxHash3_StreamingState_TypeDefinitionIndex)->GetStaticField(0xA84C, 1);
		}
		::Unity::Collections::xxHash3_StreamingState_StreamingStateData State; // 0x10

		::System::Void _ctor(::System::Boolean AE9C1CD8A0059899, ::System::UInt64 F6BDF3851264A20F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE__CTOR_OFFSET))(this, AE9C1CD8A0059899, F6BDF3851264A20F);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE__CCTOR_OFFSET))();
		}

		::System::Void Reset(::System::Boolean AE9C1CD8A0059899, ::System::UInt64 F6BDF3851264A20F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_RESET_OFFSET))(this, AE9C1CD8A0059899, F6BDF3851264A20F);
		}

		::System::Void Update(::PVOID ED98CF975E7FF3B0, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_UPDATE_OFFSET))(this, ED98CF975E7FF3B0, A766843D968F3F74);
		}

		::Unity::Mathematics::uint2 DigestHash64()
		{
			return ((::Unity::Mathematics::uint2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_DIGESTHASH64_OFFSET))(this);
		}

		::PVOID get_Acc()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_GET_ACC_OFFSET))(this);
		}

		::PVOID get_Buffer()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_GET_BUFFER_OFFSET))(this);
		}

		::PVOID get_SecretKey()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_GET_SECRETKEY_OFFSET))(this);
		}

		::System::Void DigestLong(::PVOID F1C337FD332F2DA8, ::PVOID EC25F7669E9E2238, ::System::Int32 AE9C1CD8A0059899)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_DIGESTLONG_OFFSET))(this, F1C337FD332F2DA8, EC25F7669E9E2238, AE9C1CD8A0059899);
		}

		::System::Void ConsumeStripes(::PVOID F1C337FD332F2DA8, ::System::Int32& BDD5BFD8E87F45CB, ::PVOID ED98CF975E7FF3B0, ::System::Int64 B13007F77AC3C514, ::PVOID EC25F7669E9E2238, ::System::Int32 AE9C1CD8A0059899)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32&, ::PVOID, ::System::Int64, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_XXHASH3_STREAMINGSTATE_CONSUMESTRIPES_OFFSET))(this, F1C337FD332F2DA8, BDD5BFD8E87F45CB, ED98CF975E7FF3B0, B13007F77AC3C514, EC25F7669E9E2238, AE9C1CD8A0059899);
		}
	};
}
