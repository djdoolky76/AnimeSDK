#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/FirstPersonCameraDefaultSetting.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CAMERAS_FIRSTPERSONCAMERACONFIG_DCLLNLJGPHM_OFFSET UNITYSDK_OFFSET(0x13319530)
#define MOLEMOLE_CAMERAS_FIRSTPERSONCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13319520)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int FirstPersonCameraConfig_TypeDefinitionIndex = 50934;

	class FirstPersonCameraConfig : public ::System::Object
	{
	public:
		::System::Single minPitch; // 0x10
		::System::Single maxPitch; // 0x14
		::System::Single minFieldOfView; // 0x18
		::System::Single maxFieldOfView; // 0x1C
		::System::Single avatarHeight; // 0x20
		::System::Single minAvatarHeight; // 0x24
		::System::Single nearClipPlane; // 0x28
		::MoleMole::Cameras::FirstPersonCameraDefaultSetting defaultSetting; // 0x2C
		::System::Boolean useYawLimit; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single minYawOffset; // 0x40
		::System::Single maxYawOffset; // 0x44
		::System::Single minRoll; // 0x48
		::System::Single maxRoll; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_FIRSTPERSONCAMERACONFIG__CTOR_OFFSET))(this);
		}

		::System::Void DCLLNLJGPHM(::MoleMole::Cameras::FirstPersonCameraConfig* KBOLAOHHOPB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::FirstPersonCameraConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_FIRSTPERSONCAMERACONFIG_DCLLNLJGPHM_OFFSET))(this, KBOLAOHHOPB);
		}
	};
}
