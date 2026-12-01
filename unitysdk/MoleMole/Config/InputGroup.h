#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int InputGroup_TypeDefinitionIndex = 46133;

	enum class InputGroup : ::System::Int32
	{
		CharacterMove = 0,
		CharacterQTEMute = 4,
		All = 7,
		CharacterUI = 2,
		NotSkillHUD = 6,
		None = 8,
		CharacterSkill = 1,
		CameraMove = 3,
		CharacterSwitchMute = 5,
	};
}
