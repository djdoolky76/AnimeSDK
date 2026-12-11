#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { template <typename T> class HYGCameraSceneStateConfig_1; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraInitModuleBaseWithScene_1_TypeDefinitionIndex = 4838;

	template <typename T>
	class HYGCameraInitModuleBaseWithScene_1 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		T defaultConfig; // 0x0
		::System::Boolean useSceneResID; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraSceneStateConfig_1<T>*>* configLookUp; // 0x0
	};
}
