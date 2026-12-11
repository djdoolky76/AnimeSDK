#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::HYGCamera { template <typename T> class CameraQueryHandler_1; }

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraQueryDealer_1_TypeDefinitionIndex = 8591;

	template <typename T>
	class CameraQueryDealer_1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::CameraQueryHandler_1<T>* _handler; // 0x0
	};
}
