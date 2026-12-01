#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollViewScrollServiceBase_1_ScrollRequestState_TypeDefinitionIndex = 78870;

	enum class ScrollViewScrollServiceBase_1_ScrollRequestState : ::System::Int32
	{
		Rejected = 2,
		Ready = 0,
		Pending = 1,
	};
}
