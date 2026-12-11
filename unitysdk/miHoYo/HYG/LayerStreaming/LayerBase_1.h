#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A6B30B545E8465FE;
class EBC5ACA9A39442E3;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::LayerStreaming { template <typename T> class MortonSortedCellContainer_1; }

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerBase_1_TypeDefinitionIndex = 9807;

	template <typename T>
	class LayerBase_1 : public ::System::Object
	{
	public:
		::System::Single _cellSize; // 0x0
		::A6B30B545E8465FE* _policy; // 0x0
		::EBC5ACA9A39442E3* _spatialHash; // 0x0
		::miHoYo::HYG::LayerStreaming::MortonSortedCellContainer_1<T>* _mortonCells; // 0x0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _activeCells; // 0x0
		::System::Boolean _isInitialized; // 0x0
	};
}
