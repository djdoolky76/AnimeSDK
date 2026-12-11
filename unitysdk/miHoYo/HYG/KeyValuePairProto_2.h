#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int KeyValuePairProto_2_TypeDefinitionIndex = 537;

	template <typename T1, typename T2>
	class KeyValuePairProto_2 : public ::System::Object
	{
	public:
		T1 _Key_k__BackingField; // 0x0
		T2 _Value_k__BackingField; // 0x0
	};
}
