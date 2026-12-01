#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int BindSendMsgType_TypeDefinitionIndex = 67837;

	enum class BindSendMsgType : ::System::Int32
	{
		None = 0,
		OnTrigger = 2,
		OnComplete = 3,
		OnPressDown = 1,
	};
}
