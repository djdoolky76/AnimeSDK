#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DataSharing { template <typename T1, typename T2> class MirroredList_2; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int MirroredList_2_Enumerator_TypeDefinitionIndex = 9015;

	template <typename T1, typename T2>
	struct alignas(8) MirroredList_2_Enumerator
	{
		::miHoYo::HYG::DataSharing::MirroredList_2<T1, T2>* _list; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _version; // 0x0
		T2 _current; // 0x0
	};
}
