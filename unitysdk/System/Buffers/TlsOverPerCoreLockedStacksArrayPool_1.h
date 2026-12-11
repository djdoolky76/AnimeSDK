#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { template <typename T1, typename T2> class ConditionalWeakTable_2; }

namespace System::Buffers
{
	inline static constexpr unsigned int TlsOverPerCoreLockedStacksArrayPool_1_TypeDefinitionIndex = 42568;

	template <typename T>
	class TlsOverPerCoreLockedStacksArrayPool_1
	{
	public:
		static ::Il2CppArray<::Il2CppArray<T>*>** StaticGet_t_tlsBuckets()
		{
			return (::Il2CppArray<::Il2CppArray<T>*>**)Il2CppClass::FromTypeDefinitionIndex(TlsOverPerCoreLockedStacksArrayPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_s_trimBuffers()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TlsOverPerCoreLockedStacksArrayPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Runtime::CompilerServices::ConditionalWeakTable_2<::Il2CppArray<::Il2CppArray<T>*>*, ::System::Object*>** StaticGet_s_allTlsBuckets()
		{
			return (::System::Runtime::CompilerServices::ConditionalWeakTable_2<::Il2CppArray<::Il2CppArray<T>*>*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TlsOverPerCoreLockedStacksArrayPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<::System::Int32>* _bucketArraySizes; // 0x0
		::Il2CppArray<::System::Object*>* _buckets; // 0x0
		::System::Int32 _callbackCreated; // 0x0
	};
}
