#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/BaseWithType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOffsetTarget.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/OffsetForwardType.h"
#include "unitysdk/A683066FBD2EA8A3.h"
#include "unitysdk/A9F4F6D6B3E83D92.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_CANCELLERP_OFFSET UNITYSDK_OFFSET(0xBB6B460)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_HANDLELERP_OFFSET UNITYSDK_OFFSET(0xBB6BF80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_HANDLEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xBB6C4F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB6BE30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBB6B220)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBB6C270)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_SHOULDHANDLE_OFFSET UNITYSDK_OFFSET(0xBB6B540)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_TICKLERP_OFFSET UNITYSDK_OFFSET(0xBB6B020)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xBB6B600)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6C4D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB6BE20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBB6C4E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBB6B210)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xBB6B010)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraOffsetAdditive_TypeDefinitionIndex = 10058;

	class HYGCameraOffsetAdditive : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
	{
	public:
		::UnityEngine::AnimationCurve* _lerpCurve; // 0x20
		::System::Action_1<::System::Boolean>* _lerpCallback; // 0x28
		::miHoYo::HYG::HYGCamera::BaseWithType _runtimeBaseWith; // 0x30
		::UnityEngine::Vector3 offset; // 0x34
		::miHoYo::HYG::HYGCamera::OffsetForwardType forwardType; // 0x40
		::miHoYo::HYG::HYGCamera::OffsetForwardType _runtimeForwardType; // 0x44
		::UnityEngine::Vector3 _lerpTarget; // 0x48
		::UnityEngine::Vector3 _lerpStart; // 0x54
		::UnityEngine::Vector3 _runtimeOffset; // 0x60
		::miHoYo::HYG::HYGCamera::BaseWithType baseWith; // 0x6C
		::System::Single _lerpDuration; // 0x70
		::miHoYo::HYG::HYGCamera::CameraOffsetTarget target; // 0x74
		::System::Single _lerpElapsed; // 0x78
		::System::Boolean _lerpActive; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void TickLerp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_TICKLERP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Boolean ShouldHandle(::miHoYo::HYG::HYGCamera::CameraOffsetTarget E2C2D353A836103D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraOffsetTarget))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_SHOULDHANDLE_OFFSET))(this, E2C2D353A836103D);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void HandleLerp(::A9F4F6D6B3E83D92 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::A9F4F6D6B3E83D92))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_HANDLELERP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void CancelLerp(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_CANCELLERP_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void HandleOverride(::A683066FBD2EA8A3 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::A683066FBD2EA8A3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOFFSETADDITIVE_HANDLEOVERRIDE_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
