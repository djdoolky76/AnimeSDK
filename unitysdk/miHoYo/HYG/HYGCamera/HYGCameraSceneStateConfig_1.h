#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSceneStateConfig_1_TypeDefinitionIndex = 7267;

	template <typename T>
	class HYGCameraSceneStateConfig_1 : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::System::String* name; // 0x0
		::System::Collections::Generic::List_1<::System::UInt32>* scenes; // 0x0
		T config; // 0x0
	};
}
