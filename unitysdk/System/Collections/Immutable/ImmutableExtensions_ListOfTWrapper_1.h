#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableExtensions_ListOfTWrapper_1_TypeDefinitionIndex = 59336;

	template <typename T>
	class ImmutableExtensions_ListOfTWrapper_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IList_1<::System::Object*>* _collection; // 0x0
	};
}
