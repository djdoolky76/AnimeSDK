#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_DRAWHITPOINT_OFFSET UNITYSDK_OFFSET(0xB4514E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_DRAWRAYCASTDEBUG_OFFSET UNITYSDK_OFFSET(0xB451650)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB450F90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB451420)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB4511F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_PREUPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB4517F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB451340)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH__CTOR_OFFSET UNITYSDK_OFFSET(0xB451120)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB451110)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB4514C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB4514D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_PREUPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB452160)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB451640)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraCloseWallPush_TypeDefinitionIndex = 912;

	class HYGCameraCloseWallPush : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
	{
	public:
		::UnityEngine::AnimationCurve* PushCurve; // 0x20
		::UnityEngine::AnimationCurve* NormalizedPushCurve; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* Points; // 0x30
		::Il2CppArray<::UnityEngine::RaycastHit>* _hitBuffer; // 0x38
		::UnityEngine::Vector3 OriginOffset; // 0x40
		::System::Single lerpSpeed; // 0x4C
		::UnityEngine::LayerMask collisionLayers; // 0x50
		::UnityEngine::Vector3 _curPos; // 0x54
		::System::Boolean ShowDebug; // 0x60
		::System::Boolean Normoalized; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void DrawHitPoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_DRAWHITPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF, E82EDB15B6C516A7);
		}

		::System::Void __iFixBaseProxy_UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void DrawRaycastDebug(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_DRAWRAYCASTDEBUG_OFFSET))(this, B317EBBE7F1D679C, B7AE6717DF8D0848, E82EDB15B6C516A7);
		}

		::System::Void PreUpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH_PREUPDATETRANSFORM_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void __iFixBaseProxy_PreUpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERACLOSEWALLPUSH___IFIXBASEPROXY_PREUPDATETRANSFORM_OFFSET))(this, BB578268137759BE);
		}
	};
}
