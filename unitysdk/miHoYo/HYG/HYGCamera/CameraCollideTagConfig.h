#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/GameSceneType.h"

namespace System { class String; }

#define MIHOYO_HYG_HYGCAMERA_CAMERACOLLIDETAGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAAAEAC0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraCollideTagConfig_TypeDefinitionIndex = 4023;

	class CameraCollideTagConfig : public ::System::Object
	{
	public:
		::miHoYo::GameSceneType worldType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* alwaysEnableDitherTag; // 0x18
		::System::String* pushInCollideTag; // 0x20
		::System::String* pushInRayTag; // 0x28
		::System::Boolean shouldDitherOverPlayer; // 0x30
		::System::Byte _padding1[0x7];
		::System::String* avatarDitherCollideTag; // 0x38
		::System::String* otherDitherCollideTag; // 0x40
		::System::String* ditherRayTag; // 0x48
		::System::Single pushForwardDist; // 0x50
		::System::Single pushCapsuleRadius; // 0x54
		::System::Single avatarDitherForwardDist; // 0x58
		::System::Single avatarDitherCapsuleRadius; // 0x5C
		::System::Single otherDitherForwardDist; // 0x60
		::System::Single otherDitherCapsuleRadius; // 0x64
		::System::Single transparentBlendTime; // 0x68
		::System::Single maxDitherValue; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERACOLLIDETAGCONFIG__CTOR_OFFSET))(this);
		}
	};
}
