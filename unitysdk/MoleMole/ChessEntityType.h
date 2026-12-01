#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ChessEntityType_TypeDefinitionIndex = 82355;

	enum class ChessEntityType : ::System::Int32
	{
		DefenseSceneTrap = 5,
		RedBlock = 1,
		Coin = 0,
		DefenseSceneVirus = 3,
		DefenseSceneAntivirus = 4,
		RedAlert = 2,
		Normal = 6,
	};
}
