#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityAudioConfig_EntitySfxType_TypeDefinitionIndex = 24201;

	enum class EntityAudioConfig_EntitySfxType : ::System::Int32
	{
		None = 0,
		TriggerEnter = 5,
		TriggerExit = 6,
		Picked = 8,
		CollisionEnter = 10,
		CollisionExit = 11,
		BeCut = 15,
		DoShake = 16,
		Destroy = 20,
		ServerDestroy = 21,
		GrassBroken = 25,
		DropItemStart = 30,
		DropItemHit = 31,
		OnAppear = 35,
		OnAppearRuntime = 36,
		InDoor = 40,
		OutDoor = 41,
		InterActionOn = 45,
		InterActionOff = 46,
		InterAction = 47,
		OpenPacket = 50,
		InterActionOpening = 51,
		InterActionClosing = 52,
	};
}
