#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { template <typename T> class BinaryHeap_1; }

namespace miHoYo::HYG::Algorithm
{
	inline static constexpr unsigned int MultiSourceSpread_State_1_TypeDefinitionIndex = 5841;

	template <typename T>
	class MultiSourceSpread_State_1 : public ::System::Object
	{
	public:
		::System::Object* nodes; // 0x0
		::miHoYo::HYG::BinaryHeap_1<::System::Object*>* openPriorityQueue; // 0x0
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* closeSet; // 0x0
	};
}
