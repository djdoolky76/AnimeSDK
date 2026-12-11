#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int MirroredValue_1_TypeDefinitionIndex = 21469;

	template <typename T>
	class MirroredValue_1 : public ::System::Object
	{
	public:
		T _value; // 0x0
		T _flushedValue; // 0x0
	};
}
