#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Buffers
{
	inline static constexpr unsigned int TlsOverPerCoreLockedStacksArrayPool_1_LockedStack_TypeDefinitionIndex = 42567;

	template <typename T>
	class TlsOverPerCoreLockedStacksArrayPool_1_LockedStack : public ::System::Object
	{
	public:
		::Il2CppArray<::Il2CppArray<T>*>* _arrays; // 0x0
		::System::Int32 _count; // 0x0
		::System::UInt32 _firstStackItemMS; // 0x0
	};
}
