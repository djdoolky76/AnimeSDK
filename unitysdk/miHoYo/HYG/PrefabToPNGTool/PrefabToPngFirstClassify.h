#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngFirstClassify_TypeDefinitionIndex = 7351;

	enum class PrefabToPngFirstClassify : ::System::UInt32
	{
		Body = 1,
		Eyes = 2,
		Eyebrow = 3,
		Mouth = 4,
		Blush = 5,
		FacePaint = 6,
		Hair = 7,
		Suit = 8,
		Dress = 9,
		Upper = 10,
		Lower = 11,
		Shoes = 12,
		Socks = 13,
		Glove = 14,
		Headwear = 15,
		EyeAccessory = 16,
		NoseMouthAccessory = 17,
		FullFaceAccessory = 18,
		BackAccessory = 19,
		HandheldAccessory = 20,
		HandAccessory = 21,
		Earring = 22,
	};
}
