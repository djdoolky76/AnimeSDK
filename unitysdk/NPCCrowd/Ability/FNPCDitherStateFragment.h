#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_GET_CHATDITHER_OFFSET UNITYSDK_OFFSET(0x718B60)
#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_GET_COLLISIONDITHER_OFFSET UNITYSDK_OFFSET(0x405B90)
#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_GET_PLAYERCOLLISIONDITHER_OFFSET UNITYSDK_OFFSET(0x718B50)
#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETCHATDITHER_OFFSET UNITYSDK_OFFSET(0x718BA0)
#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETCOLLISIONDITHERSTATE_OFFSET UNITYSDK_OFFSET(0x718B90)
#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETCOLLISIONDITHER_OFFSET UNITYSDK_OFFSET(0x718B70)
#define NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETPLAYERCOLLISIONDITHER_OFFSET UNITYSDK_OFFSET(0x718B80)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int FNPCDitherStateFragment_TypeDefinitionIndex = 75325;

	struct alignas(4) FNPCDitherStateFragment
	{
		::System::Int32 nearestEntityID; // 0x10
		::System::Single nearestEntityDistance; // 0x14
		::System::Boolean _collisionDither; // 0x18
		::System::Boolean _playerCollisionDither; // 0x19
		::System::Boolean _chatDither; // 0x1A
		::System::Boolean enableCollisionDither; // 0x1B
		::System::Boolean enableChatDither; // 0x1C

		::System::Boolean get_collisionDither()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_GET_COLLISIONDITHER_OFFSET))(this);
		}

		::System::Boolean get_playerCollisionDither()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_GET_PLAYERCOLLISIONDITHER_OFFSET))(this);
		}

		::System::Boolean get_chatDither()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_GET_CHATDITHER_OFFSET))(this);
		}

		::System::Boolean SetCollisionDither(::System::UInt32 entityId, ::System::Boolean value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETCOLLISIONDITHER_OFFSET))(this, entityId, value);
		}

		::System::Boolean SetPlayerCollisionDither(::System::UInt32 entityId, ::System::Boolean value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETPLAYERCOLLISIONDITHER_OFFSET))(this, entityId, value);
		}

		::System::Boolean SetCollisionDitherState(::System::UInt32 entityId, ::System::Boolean collisionDitherValue, ::System::Boolean playerCollisionDitherValue)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETCOLLISIONDITHERSTATE_OFFSET))(this, entityId, collisionDitherValue, playerCollisionDitherValue);
		}

		::System::Boolean SetChatDither(::System::UInt32 entityId, ::System::Boolean value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_FNPCDITHERSTATEFRAGMENT_SETCHATDITHER_OFFSET))(this, entityId, value);
		}
	};
}
