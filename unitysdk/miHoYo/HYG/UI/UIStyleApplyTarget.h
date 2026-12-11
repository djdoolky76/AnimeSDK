#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStyleApplyTarget_TypeDefinitionIndex = 413;

	enum class UIStyleApplyTarget : ::System::Int32
	{
		ImageColor = 1,
		ImageSprite = 2,
		RawImageTexture = 3,
		RawImageColor = 4,
		TextColor = 5,
		TextContent = 6,
		GameObjectActive = 7,
		UIStateChangeGroupState = 8,
		SkeletonGraphicOverrideTexture = 9,
	};
}
