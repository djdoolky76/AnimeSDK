#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int InputType_TypeDefinitionIndex = 62114;

	enum class InputType : ::System::Int32
	{
		SkillFunction = 14,
		SkillBangbooJump = 20,
		CamZoom = 5,
		Move = 0,
		Chip = 8,
		MaxCount = 36,
		ZipLineChange = 27,
		ZenkovUseItem = 31,
		ZipLineTurnBack = 28,
		HUDNotInteract = 33,
		SkillBangbooEvade = 19,
		SkillHackLittleRobot = 32,
		CharacterSwitch = 11,
		HUDItem = 7,
		SkillBangbooSpecial = 21,
		InLevelPause = 12,
		InputLast = 35,
		SkillZenkovPyrois = 30,
		Interact = 24,
		ManualCoAttack = 17,
		Map = 9,
		SkillB = 2,
		SkillSoloQTE = 16,
		CityRun = 13,
		CamRotate = 6,
		SkillUltra = 4,
		SkillSoloAid = 15,
		SkillBangbooAttack = 18,
		SkillBangbooAbyssUltra = 22,
		SkillA = 1,
		CharacterQTE = 10,
		SkillD = 3,
		RunMove = 26,
		HUDNotSkill = 25,
		SkillHackerMecha = 34,
		SkillZenkovYokai = 29,
		SkillEtherEyes = 23,
	};
}
