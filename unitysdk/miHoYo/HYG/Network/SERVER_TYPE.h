#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int SERVER_TYPE_TypeDefinitionIndex = 15019;

	enum class SERVER_TYPE : ::System::Int32
	{
		PUBLIC_SERVER_NEW = 0,
		LOCAL_SERVER = 1,
		SELF_SERVER = 2,
		SP_SERVER = 3,
		HY_SERVER = 4,
		JY_SERVER = 5,
		CE_SERVER = 6,
		FY_SERVER = 7,
		HYF_SERVER = 8,
	};
}
