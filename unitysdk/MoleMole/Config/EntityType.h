#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int EntityType_TypeDefinitionIndex = 88831;

	enum class EntityType : ::System::Int32
	{
		DropItem = 13,
		UIWeapon = 33,
		EnemyIndicator = 27,
		UIBuddy = 31,
		Skybox = 7,
		Crate = 16,
		Prop = 36,
		UIMonster = 32,
		TimeDrivenAttack = 15,
		Buddy = 20,
		UIAvatar = 28,
		SimpleRigidbody = 30,
		PartyGameSceneObj = 38,
		Other = 21,
		None = 0,
		ServerTriggerBox = 23,
		IndicatedLight = 35,
		Trigger = 10,
		NPC = 5,
		MainCityAvatarData = 37,
		Robot = 4,
		Monster = 2,
		Count = 42,
		TimelineActor = 41,
		Follower = 3,
		ExecuteCore = 19,
		Particle = 6,
		CurveMove = 29,
		UI3DModel = 34,
		SmallItem = 40,
		DodgeDummy = 18,
		Level = 8,
		Effect = 17,
		TeamEntity = 25,
		LevelArea = 9,
		ServerNPC = 22,
		Avatar = 1,
		MiniMap = 12,
		SceneObject = 26,
		Bullet = 14,
		Gadget = 39,
		AraTrail = 24,
		MainCamera = 11,
	};
}
