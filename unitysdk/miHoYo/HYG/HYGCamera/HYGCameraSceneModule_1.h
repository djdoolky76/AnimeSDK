#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSceneModule_1_TypeDefinitionIndex = 18235;

	template <typename T>
	class HYGCameraSceneModule_1 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		T defaultSetting; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, T>* sceneSettings; // 0x0
		T curSetting; // 0x0
	};
}
