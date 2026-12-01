#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ChessboardAnimTimeLineElement_AnimType_TypeDefinitionIndex = 75673;

	enum class ChessboardAnimTimeLineElement_AnimType : ::System::Int32
	{
		Random = 2,
		CenterRadiateOnlyPath = 1,
		CenterRadiate = 0,
	};
}
