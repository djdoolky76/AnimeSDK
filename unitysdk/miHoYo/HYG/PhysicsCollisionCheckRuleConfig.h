#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FlyCheckAnim; }
namespace miHoYo::HYG { class FlyCheckRule; }
namespace miHoYo::HYG { class JumpParamsGroup; }

#define MIHOYO_HYG_PHYSICSCOLLISIONCHECKRULECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA74B450)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhysicsCollisionCheckRuleConfig_TypeDefinitionIndex = 2862;

	class PhysicsCollisionCheckRuleConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single _lowtohighAcceleration; // 0x18
		::System::Single _hightolowAcceleration; // 0x1C
		::System::Collections::Generic::List_1<::miHoYo::HYG::FlyCheckAnim*>* _flyAnimRule; // 0x20
		::System::Int32 borderCheckLength; // 0x28
		::System::Single enableCheckDistance; // 0x2C
		::System::Int32 riverJumpMaxGridDistance; // 0x30
		::System::Int32 riverJumpMinGridDistance; // 0x34
		::System::Int32 crossMaxGridDistance; // 0x38
		::System::Single crossAngle; // 0x3C
		::System::Single crossTimer; // 0x40
		::System::Single closestNavMeshSample; // 0x44
		::System::Collections::Generic::List_1<::miHoYo::HYG::FlyCheckRule*>* flyRules; // 0x48
		::miHoYo::HYG::JumpParamsGroup* playerJumpParams; // 0x50
		::System::Single npcFlyMinDistance; // 0x58
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::JumpParamsGroup* npcJumpParams; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHYSICSCOLLISIONCHECKRULECONFIG__CTOR_OFFSET))(this);
		}
	};
}
