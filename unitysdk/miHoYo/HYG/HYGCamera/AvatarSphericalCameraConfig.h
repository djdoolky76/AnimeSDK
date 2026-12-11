#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/AvatarSphericalCameraConfigType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int AvatarSphericalCameraConfig_TypeDefinitionIndex = 6510;

	struct alignas(8) AvatarSphericalCameraConfig
	{
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGCamera::AvatarSphericalCameraConfigType, ::miHoYo::HYG::HYGCamera::SphericalCameraConfig>* configs; // 0x10
	};
}
