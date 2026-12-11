#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/int3.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int MortonSortedCellContainer_1_TypeDefinitionIndex = 2734;

	template <typename T>
	class MortonSortedCellContainer_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::SortedDictionary_2<::System::UInt32, T>* _cells; // 0x0
		::System::Collections::Generic::IEnumerator_1<T>* _cachedValuesEnumerator; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _guidToMorton; // 0x0
		::System::Func_3<::System::UInt32, ::Unity::Mathematics::int3, T>* _cellFactory; // 0x0
	};
}
