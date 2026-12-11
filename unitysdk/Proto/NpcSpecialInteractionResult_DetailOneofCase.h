#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionResult_DetailOneofCase_TypeDefinitionIndex = 35077;

	enum class NpcSpecialInteractionResult_DetailOneofCase : ::System::Int32
	{
		None = 0,
		InsectFight = 1000,
		Quiz = 1001,
		Gem = 1002,
		Qte = 1003,
	};
}
