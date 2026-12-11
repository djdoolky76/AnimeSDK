#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_SHAKETREECONFIG_TOOLCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B8E00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShakeTreeConfig_ToolConfig_TypeDefinitionIndex = 8838;

	class ShakeTreeConfig_ToolConfig : public ::System::Object
	{
	public:
		::System::UInt32 toolConfigId; // 0x10
		::UnityEngine::Vector3 rightHandPosDelta; // 0x14
		::UnityEngine::Vector3 rightHandRotDelta; // 0x20
		::UnityEngine::Vector3 rightArmBendGoalRelativePos; // 0x2C
		::System::Single maxRotDelta; // 0x38
		::System::Boolean enableLeftArmControl; // 0x3C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 leftArmBendGoalRelativePos; // 0x40
		::UnityEngine::Vector3 leftWristRotDelta; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SHAKETREECONFIG_TOOLCONFIG__CTOR_OFFSET))(this);
		}
	};
}
