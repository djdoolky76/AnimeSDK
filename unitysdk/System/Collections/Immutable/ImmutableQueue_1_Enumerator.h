#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Immutable { template <typename T> class ImmutableQueue_1; }
namespace System::Collections::Immutable { template <typename T> class ImmutableStack_1; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableQueue_1_Enumerator_TypeDefinitionIndex = 59280;

	template <typename T>
	struct alignas(8) ImmutableQueue_1_Enumerator
	{
		::System::Collections::Immutable::ImmutableQueue_1<T>* _originalQueue; // 0x0
		::System::Collections::Immutable::ImmutableStack_1<T>* _remainingForwardsStack; // 0x0
		::System::Collections::Immutable::ImmutableStack_1<T>* _remainingBackwardsStack; // 0x0
	};
}
