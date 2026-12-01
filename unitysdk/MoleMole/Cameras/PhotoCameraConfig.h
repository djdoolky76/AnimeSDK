#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/PhotoCameraDefaultSetting.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }

#define MOLEMOLE_CAMERAS_PHOTOCAMERACONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142B5DE0)
#define MOLEMOLE_CAMERAS_PHOTOCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x142B5D80)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int PhotoCameraConfig_TypeDefinitionIndex = 53049;

	class PhotoCameraConfig : public ::System::Object
	{
	public:
		::System::Single minPitch; // 0x10
		::System::Single maxPitch; // 0x14
		::System::Single minRoll; // 0x18
		::System::Single maxRoll; // 0x1C
		::System::Single minRadius; // 0x20
		::System::Single maxRadius; // 0x24
		::System::Single maxHorizontalScreenOffset; // 0x28
		::System::Single maxVerticalScreenOffset; // 0x2C
		::System::Single minVerticalScreenOffset; // 0x30
		::System::Single minFieldOfView; // 0x34
		::System::Single maxFieldOfView; // 0x38
		::System::Single aspectRatio; // 0x3C
		::MoleMole::Cameras::PhotoCameraDefaultSetting defaultSetting; // 0x40
		::System::Boolean useBlend; // 0x60
		::System::Byte _padding0[0x7];
		::MoleMole::Cameras::CameraTrackBlending* blendIn; // 0x68
		::MoleMole::Cameras::CameraTrackBlending* blendOut; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_PHOTOCAMERACONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Single HPHPIDGEIGN, ::System::Single NLFIPLNFOMD, ::System::Single HIHFMMIPANN, ::System::Single EBBFGCMKMNB, ::System::Single DJNBMBGIHDD, ::System::Single IJHNDAPDAEF, ::System::Single GOBKHJNAAGF, ::System::Single AKALBKEKGCG, ::System::Single BDIHFBOCNCN, ::System::Single FIJOJNHBJBP, ::MoleMole::Cameras::PhotoCameraDefaultSetting BKMDIPOKMGK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::MoleMole::Cameras::PhotoCameraDefaultSetting))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_PHOTOCAMERACONFIG__CTOR_1_OFFSET))(this, HPHPIDGEIGN, NLFIPLNFOMD, HIHFMMIPANN, EBBFGCMKMNB, DJNBMBGIHDD, IJHNDAPDAEF, GOBKHJNAAGF, AKALBKEKGCG, BDIHFBOCNCN, FIJOJNHBJBP, BKMDIPOKMGK);
		}
	};
}
