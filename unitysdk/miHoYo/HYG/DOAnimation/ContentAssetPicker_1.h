#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Action; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ContentAssetPicker_1_TypeDefinitionIndex = 247;

	template <typename T>
	class ContentAssetPicker_1
	{
	public:
		::System::Action* assetChanged; // 0x0
	};
}
