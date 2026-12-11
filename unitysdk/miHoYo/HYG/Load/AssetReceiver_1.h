#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int AssetReceiver_1_TypeDefinitionIndex = 38028;

	template <typename T>
	class AssetReceiver_1 : public ::System::Object
	{
	public:
		::System::Object* _onFinish; // 0x0
		::System::Boolean _dropEarly; // 0x0
		::System::Boolean isDone; // 0x0
	};
}
