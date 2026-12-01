#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayableNodeType_TypeDefinitionIndex = 81725;

	enum class GalPlayableNodeType : ::System::Int32
	{
		SwitchMainCityBGM = 13,
		Action = 3,
		WhiteSwitchScene = 29,
		Show3DModel = 21,
		SubNormal = 18,
		ContinuousShake = 26,
		JumpChapter = 7,
		ArgueHealthChange = 32,
		NarratorItemIcon = 5,
		SubNarrator = 4,
		Normal = 0,
		Condition = 24,
		SoundAction = 27,
		MultiSpeakerNormal = 35,
		SetSpecials = 34,
		SwitchScene = 6,
		ArgueStart = 31,
		BubbleStorySequence = 30,
		SwitchSceneGroup = 25,
		NoAvatarNormal = 22,
		Transition = 1,
		SwitchBGM = 12,
		ArgueSettle = 33,
		BubbleStory = 8,
		PictureStory = 28,
	};
}
