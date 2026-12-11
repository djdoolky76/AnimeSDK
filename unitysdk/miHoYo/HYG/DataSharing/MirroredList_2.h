#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int MirroredList_2_TypeDefinitionIndex = 9016;

	template <typename T1, typename T2>
	class MirroredList_2 : public ::System::Object
	{
	public:
		// static const ::System::Int32 DefaultInitialCapacity = 0x4; // 0x0
		// static const ::System::Int32 MaxCapacity = 0x20; // 0x0
		::System::Int32 _version; // 0x0
		::System::Int32 _dirtyIndexBits; // 0x0
		T1 _innerList; // 0x0
		T1 _flushedInnerList; // 0x0
	};
}
