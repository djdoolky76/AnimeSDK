#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ConfigState_2_TypeDefinitionIndex = 7023;

	template <typename T1, typename T2>
	class ConfigState_2 : public ::System::Object
	{
	public:
		T1 tag; // 0x0
		T2 config; // 0x0
	};
}
