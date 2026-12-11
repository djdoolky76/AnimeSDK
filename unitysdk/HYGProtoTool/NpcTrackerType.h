#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcTrackerType_TypeDefinitionIndex = 31260;

	enum class NpcTrackerType : ::System::Int32
	{
		None = 0,
		NpcTopic = 1,
		NpcStarMap = 2,
		NpcChat = 3,
		Achievement = 4,
		NpcDiary = 5,
	};
}
