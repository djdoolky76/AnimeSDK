#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler_NetMsgHandler_1_TypeDefinitionIndex = 20475;

	template <typename T>
	class NetHandler_NetMsgHandler_1 : public ::System::Object
	{
	public:
		::System::Action_1<T>* _handler; // 0x0
	};
}
