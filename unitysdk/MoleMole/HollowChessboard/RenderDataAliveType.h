#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int RenderDataAliveType_TypeDefinitionIndex = 74410;

	enum class RenderDataAliveType : ::System::Int32
	{
		KillWhenNotExecuting = 2,
		Permanent = 1,
		Unknown = 0,
	};
}
