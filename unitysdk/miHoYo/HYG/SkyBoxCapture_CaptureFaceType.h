#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyBoxCapture_CaptureFaceType_TypeDefinitionIndex = 21527;

	enum class SkyBoxCapture_CaptureFaceType : ::System::Int32
	{
		kFaceNone = 0,
		kFace0 = 1,
		kFace1 = 2,
		kFace2 = 3,
		kFace3 = 4,
		kFace4 = 5,
		kFace5 = 6,
		kFaceAll = 7,
	};
}
