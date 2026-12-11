#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Buffers
{
	inline static constexpr unsigned int TlsOverPerCoreLockedStacksArrayPool_1_PerCoreLockedStacks_TypeDefinitionIndex = 42566;

	template <typename T>
	class TlsOverPerCoreLockedStacksArrayPool_1_PerCoreLockedStacks : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* _perCoreStacks; // 0x0
	};
}
