#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleSessionState_TypeDefinitionIndex = 29592;

	enum class GalleryRiddleSessionState : ::System::Int32
	{
		GalleryRiddleSessionNone = 0,
		GalleryRiddleSessionAnswering = 1,
		GalleryRiddleSessionWaitingSelect = 2,
	};
}
