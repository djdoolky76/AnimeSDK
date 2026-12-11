#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenNpcTransactionPage_NpcTransactionType_TypeDefinitionIndex = 13296;

	enum class OpenNpcTransactionPage_NpcTransactionType : ::System::Int32
	{
		SELL = 0,
		BUY = 1,
	};
}
