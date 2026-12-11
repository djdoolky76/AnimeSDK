#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSceneResInitConfigBase_1_TypeDefinitionIndex = 20171;

	template <typename T>
	class HYGCameraSceneResInitConfigBase_1 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		T defaultConfig; // 0x0
		::System::Collections::Generic::List_1<T>* configResLookUp; // 0x0
	};
}
