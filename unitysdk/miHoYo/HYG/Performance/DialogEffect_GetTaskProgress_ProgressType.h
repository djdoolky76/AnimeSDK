#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_GetTaskProgress_ProgressType_TypeDefinitionIndex = 24553;

	enum class DialogEffect_GetTaskProgress_ProgressType : ::System::Int32
	{
		CurProgress = 1,
		NeedProgress = 2,
		CurAndNeedProgress = 3,
	};
}
