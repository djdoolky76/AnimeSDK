#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropTagType_TypeDefinitionIndex = 36576;

	enum class CropTagType : ::System::Int32
	{
		CropTagNone = 0,
		CropTagSmall = 1,
		CropTagNormal = 2,
		CropTagAlien = 3,
		CropTagGiant = 4,
		CropTagKing = 5,
	};
}
