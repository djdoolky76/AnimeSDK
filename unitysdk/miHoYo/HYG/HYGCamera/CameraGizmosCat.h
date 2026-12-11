#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraGizmosCat_TypeDefinitionIndex = 8029;

	enum class CameraGizmosCat : ::System::Int32
	{
		None = 0,
		Default = 1,
		FreeLook = 2,
		Dialog = 4,
		Protect = 8,
		PredictProtect = 16,
		Perception = 32,
		Photography = 64,
		SelfieIK = 128,
		Dither = 256,
		Simulate = 512,
		All = 1023,
	};
}
