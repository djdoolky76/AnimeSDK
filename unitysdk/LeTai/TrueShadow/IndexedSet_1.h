#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int IndexedSet_1_TypeDefinitionIndex = 60361;

	template <typename T>
	class IndexedSet_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<T>* list; // 0x0
		::System::Collections::Generic::Dictionary_2<T, ::System::Int32>* dict; // 0x0
	};
}
