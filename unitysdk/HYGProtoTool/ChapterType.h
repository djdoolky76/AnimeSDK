#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ChapterType_TypeDefinitionIndex = 29815;

	enum class ChapterType : ::System::Int32
	{
		None = 0,
		Epic = 1,
		Npc = 2,
		TimeBook = 4,
		EpicBranch = 5,
		NpcFavor = 6,
		ThemeSeason = 7,
		NpcDecoration = 8,
		NpcPersonalLine = 9,
	};
}
