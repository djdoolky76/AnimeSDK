#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollToTargetResult_ResultState_TypeDefinitionIndex = 63764;

	enum class ScrollToTargetResult_ResultState : ::System::UInt64
	{
		InValid = 0,
		ManualMode = 66,
		ScrollByDelta = 512,
		Success = 1,
		SimpleMode = 1024,
		RectTransformNull = 18,
		ScrollByRectTransform = 128,
		Failed = 2,
		ScrollByIndex = 256,
		AlignParamNull = 34,
		DataIndexOutOfRange = 8194,
		NotSimpleMode = 2048,
		TemplateNotInit = 4098,
		FromDataIndexEqualToDataIndex = 16386,
		IsDragging = 10,
		CanNotMoveRuntime = 6,
	};
}
