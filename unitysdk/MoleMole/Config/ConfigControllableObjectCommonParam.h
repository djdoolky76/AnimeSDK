#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class CharacterAimModeConfig; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGCONTROLLABLEOBJECTCOMMONPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x125AB360)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigControllableObjectCommonParam_TypeDefinitionIndex = 63559;

	class ConfigControllableObjectCommonParam : public ::System::Object
	{
	public:
		::System::String* backToAvatarScreenEffectName; // 0x10
		::MoleMole::Config::CharacterAimModeConfig* AimCameraConfig; // 0x18
		::System::String* initYawBoneName; // 0x20
		::System::String* overrideBackToAvatarBlackCurveKey; // 0x28
		::System::String* screenEffectName; // 0x30
		::System::Single cutDurration; // 0x38
		::MoleMole::Config::ScreenEffectType screenEffectType; // 0x3C
		::UnityEngine::Vector3 initAimTargetOffset; // 0x40
		::MoleMole::Config::ScreenEffectType backToAvatarScreenEffectType; // 0x4C
		::System::Single overrideBackToAvatarSwitchCameraDuration; // 0x50
		::System::Boolean isCutReturn; // 0x54
		::System::Boolean disableAvatarStreamingRetention; // 0x55
		::System::Boolean disableOverShoulderCamera; // 0x56
		::System::Boolean setInitAimTarget; // 0x57
		::System::Single overrideSwitchCameraDuration; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCONTROLLABLEOBJECTCOMMONPARAM__CTOR_OFFSET))(this);
		}
	};
}
