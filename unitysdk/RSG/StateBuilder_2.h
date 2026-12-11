#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace RSG
{
	inline static constexpr unsigned int StateBuilder_2_TypeDefinitionIndex = 24935;

	template <typename T1, typename T2>
	class StateBuilder_2 : public ::System::Object
	{
	public:
		T1 parentBuilder; // 0x0
		T2 state; // 0x0
	};
}
