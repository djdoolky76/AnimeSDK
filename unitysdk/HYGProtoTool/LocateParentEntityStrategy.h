#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int LocateParentEntityStrategy_TypeDefinitionIndex = 32214;

	enum class LocateParentEntityStrategy : ::System::Int32
	{
		LocateParentEntityNone = 0,
		LocateParentEntityUseThisFile = 1,
		LocateParentEntityUseCurrentSceneResource = 2,
	};
}
