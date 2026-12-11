#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UAudioGroup_TypeDefinitionIndex = 37114;

	enum class UAudioGroup : ::System::UInt32
	{
		None = 0,
		Common = 2395677314,
		Furniture = 2275022897,
		ToolBar = 2557130930,
		Task = 2753751826,
		Fishing = 3188984297,
		TakeOutEqu = 4101161583,
		TakeBackEqu = 2647867808,
		CoinAddStart = 4277024473,
		CoinAddEnd = 2689569770,
		CoinSubtractStart = 1564519586,
		CoinSubtractEnd = 3578896625,
		DIYHandbookGroup = 3510642626,
		Outfits = 3875839603,
		GalleryHandBookPage = 2501209980,
	};
}
