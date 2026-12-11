#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { template <typename T1, typename T2> class MirroredList_2; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardVar_ArrayHandle_1_TypeDefinitionIndex = 10175;

	template <typename T>
	struct alignas(8) BlackboardVar_ArrayHandle_1
	{
		::miHoYo::HYG::DataSharing::MirroredList_2<T, ::System::Collections::Generic::List_1<T>*>* _innerList; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardVar* _boardVar; // 0x0
	};
}
