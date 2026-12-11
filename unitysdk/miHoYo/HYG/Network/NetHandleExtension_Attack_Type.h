#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension_Attack_Type_TypeDefinitionIndex = 2698;

	enum class NetHandleExtension_Attack_Type : ::System::UInt32
	{
		Attack_Def = 0,
		Attack_LightChop = 1,
		Attack_Thump = 2,
		Attack_Shake = 3,
		Attack_Bomb = 10,
		Attack_Noise = 11,
		Attack_PickUp = 12,
		Attack_Collect = 14,
		Attack_Trigger = 15,
		Attack_DamagePlayer = 16,
		Attack_Escape = 17,
		Attack_Shield = 18,
		Attack_Out = 99,
	};
}
