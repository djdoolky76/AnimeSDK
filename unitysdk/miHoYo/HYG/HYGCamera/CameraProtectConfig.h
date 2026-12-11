#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::HYGCamera { class CameraCollideTagConfig; }

#define MIHOYO_HYG_HYGCAMERA_CAMERAPROTECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5643B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraProtectConfig_TypeDefinitionIndex = 7930;

	class CameraProtectConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::AnimationCurve* centerScaleLerpRatioCurve; // 0x18
		::UnityEngine::AnimationCurve* centerScaleRecoverLerpRatioCurve; // 0x20
		::System::Double centerScaleSoftFactor; // 0x28
		::System::Double enterFPPThres; // 0x30
		::System::Double exitFPPThres; // 0x38
		::System::Double blendFPPTime; // 0x40
		::UnityEngine::Vector3 collisionOffset; // 0x48
		::UnityEngine::LayerMask collisionLayerMask; // 0x54
		::System::String* alwaysEnableDitherTag; // 0x58
		::System::String* pushInCollideTag; // 0x60
		::System::Boolean shouldDitherOverPlayer; // 0x68
		::System::Byte _padding0[0x7];
		::System::String* avatarDitherCollideTag; // 0x70
		::System::String* otherDitherCollideTag; // 0x78
		::System::String* pushInRayTag; // 0x80
		::System::String* ditherRayTag; // 0x88
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::CameraCollideTagConfig*>* cameraCollideLayerDataList; // 0x90
		::System::Single minimumDistanceFromTarget; // 0x98
		::System::Single damping; // 0x9C
		::System::Single dampingWhenOccluded; // 0xA0
		::System::Single pushForwardDist; // 0xA4
		::System::Single pushCapsuleRadius; // 0xA8
		::System::Single avatarDitherForwardDist; // 0xAC
		::System::Single avatarDitherCapsuleRadius; // 0xB0
		::System::Single otherDitherForwardDist; // 0xB4
		::System::Single otherDitherCapsuleRadius; // 0xB8
		::System::Single transparentBlendTime; // 0xBC
		::System::Single maxDitherValue; // 0xC0
		::System::Boolean showDebugRay; // 0xC4
		::System::Byte _padding1[0x3];
		::System::Single distanceScale; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_CAMERAPROTECTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
