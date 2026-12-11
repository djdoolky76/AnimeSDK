#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTemplateCertificationState_TypeDefinitionIndex = 7950;

	enum class FishTankTemplateCertificationState : ::System::Int32
	{
		Candidate = 0,
		PreviewApproved = 1,
		ReleaseCertified = 2,
	};
}
