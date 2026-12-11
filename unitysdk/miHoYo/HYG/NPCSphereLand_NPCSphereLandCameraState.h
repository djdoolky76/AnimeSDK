#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand_NPCSphereLandCameraState_TypeDefinitionIndex = 15662;

	enum class NPCSphereLand_NPCSphereLandCameraState : ::System::Int32
	{
		None = 0,
		NPCIntro = 1,
		NpcTalk = 2,
		StarNpcTask = 3,
		NpcLike = 4,
		Luca = 5,
		Particulars = 6,
		ActiveLevel = 7,
		ActiveLevel2 = 8,
		StarAtlas = 9,
		StarAtlasMap = 10,
		StarAtlasTips = 11,
		NpcLog = 12,
		NpcBase = 13,
		NpcDiary = 14,
		BP = 15,
		BPPreview = 16,
	};
}
