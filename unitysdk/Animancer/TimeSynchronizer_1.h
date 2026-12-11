#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer
{
	inline static constexpr unsigned int TimeSynchronizer_1_TypeDefinitionIndex = 58051;

	template <typename T>
	class TimeSynchronizer_1 : public ::System::Object
	{
	public:
		T _CurrentGroup_k__BackingField; // 0x0
		::System::Boolean _SynchronizeDefaultGroup_k__BackingField; // 0x0
		::System::Double _NormalizedTime_k__BackingField; // 0x0
	};
}
