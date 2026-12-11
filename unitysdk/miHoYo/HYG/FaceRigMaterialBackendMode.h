#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigMaterialBackendMode_TypeDefinitionIndex = 23069;

	enum class FaceRigMaterialBackendMode : ::System::Byte
	{
		Direct = 0,
		RendererExt = 1,
		Slot = 2,
	};
}
