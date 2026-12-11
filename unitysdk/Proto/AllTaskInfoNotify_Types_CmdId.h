#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllTaskInfoNotify_Types_CmdId_TypeDefinitionIndex = 16206;

	enum class AllTaskInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2017,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
