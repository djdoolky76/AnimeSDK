#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameQuitReq_Types_QuitType_TypeDefinitionIndex = 29426;

	enum class StellarSeaInGameQuitReq_Types_QuitType : ::System::Int32
	{
		QuitToSelfWorld = 0,
		QuitToEntryWorld = 1,
	};
}
