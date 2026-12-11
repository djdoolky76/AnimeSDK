#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class AnimParamsPreset; }
namespace miHoYo::HYG { class ColliderPreset; }
namespace miHoYo::HYG { class JumpAnimConfig; }
namespace miHoYo::HYG { class MdbParamsPreset; }
namespace miHoYo::HYG { class MoveEffectParamsPreset; }
namespace miHoYo::HYG { class MoveParamPreset; }
namespace miHoYo::HYG { class ObstacleAvoidancePreset; }

#define MIHOYO_HYG_AVATARINITPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x9BFF4D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarInitPreset_TypeDefinitionIndex = 22435;

	class AvatarInitPreset : public ::System::Object
	{
	public:
		::miHoYo::HYG::ColliderPreset* collider; // 0x10
		::miHoYo::HYG::ObstacleAvoidancePreset* obstacleAvoidance; // 0x18
		::miHoYo::HYG::MoveParamPreset* move; // 0x20
		::miHoYo::HYG::AnimParamsPreset* anim; // 0x28
		::miHoYo::HYG::MoveEffectParamsPreset* effect; // 0x30
		::miHoYo::HYG::MdbParamsPreset* mdb; // 0x38
		::miHoYo::HYG::JumpAnimConfig* flyJumpAnim; // 0x40
		::miHoYo::HYG::JumpAnimConfig* crossLeftAnim; // 0x48
		::miHoYo::HYG::JumpAnimConfig* crossRightAnim; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARINITPRESET__CTOR_OFFSET))(this);
		}
	};
}
