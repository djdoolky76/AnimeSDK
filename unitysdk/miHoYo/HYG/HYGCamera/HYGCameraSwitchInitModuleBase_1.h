#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSwitchInitModuleBase_1_TypeDefinitionIndex = 13681;

	template <typename T>
	class HYGCameraSwitchInitModuleBase_1 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* configs; // 0x0
		::System::Int32 defaultConfig; // 0x0
		::System::Int32 current; // 0x0
	};
}
