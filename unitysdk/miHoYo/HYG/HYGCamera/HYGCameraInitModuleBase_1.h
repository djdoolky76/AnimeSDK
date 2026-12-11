#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraInitModuleBase_1_TypeDefinitionIndex = 20803;

	template <typename T>
	class HYGCameraInitModuleBase_1 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		T config; // 0x0
		::System::Boolean applyOnceEnter; // 0x0
		::System::Boolean _firstEnter; // 0x0
		::System::Boolean _applied; // 0x0
	};
}
