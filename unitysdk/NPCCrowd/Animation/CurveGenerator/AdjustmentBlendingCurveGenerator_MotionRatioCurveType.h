#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation::CurveGenerator
{
	inline static constexpr unsigned int AdjustmentBlendingCurveGenerator_MotionRatioCurveType_TypeDefinitionIndex = 65133;

	enum class AdjustmentBlendingCurveGenerator_MotionRatioCurveType : ::System::Int32
	{
		TranslationX = 0,
		TranslationY = 1,
		Angle = 3,
		TranslationZ = 2,
	};
}
