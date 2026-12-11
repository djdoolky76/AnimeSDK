#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedVar_1_TypeDefinitionIndex = 39617;

	template <typename T>
	class ReplicatedVar_1 : public ::System::Object
	{
	public:
		T value; // 0x0
	};
}
