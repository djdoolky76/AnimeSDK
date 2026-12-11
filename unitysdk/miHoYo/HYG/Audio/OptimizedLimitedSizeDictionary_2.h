#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class EqualityComparer_1; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int OptimizedLimitedSizeDictionary_2_TypeDefinitionIndex = 11494;

	template <typename T1, typename T2>
	class OptimizedLimitedSizeDictionary_2 : public ::System::Object
	{
	public:
		::System::Int32 _maxSize; // 0x0
		::System::Collections::Generic::Dictionary_2<T1, ::System::Int32>* _keyToIndex; // 0x0
		::Il2CppArray<::System::Object*>* _nodes; // 0x0
		::System::Int32 _headIndex; // 0x0
		::System::Int32 _tailIndex; // 0x0
		::System::Int32 _freeIndex; // 0x0
		::System::Int32 _count; // 0x0
		::System::Collections::Generic::EqualityComparer_1<T2>* _valueComparer; // 0x0
	};
}
