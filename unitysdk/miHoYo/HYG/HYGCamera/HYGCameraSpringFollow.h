#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_GET_ISQUICKMOVING_OFFSET UNITYSDK_OFFSET(0x8C22CF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C22610)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x8C22F00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x8C22FB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x8C22770)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0x8C22740)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C22FA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0x8C22EF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0x8C22600)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x8C23050)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraSpringFollow_TypeDefinitionIndex = 2058;

	class HYGCameraSpringFollow : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
	{
	public:
		::System::Single defaultDampingTime; // 0x20
		::System::Boolean initialized; // 0x24
		::System::Boolean HorizontalToggle; // 0x25
		::System::Boolean VerticalToggle; // 0x26
		::System::Byte _padding0[0x1];
		::System::Single VerticalMaxOffset; // 0x28
		::System::Single currVerVelocity; // 0x2C
		::System::Single quickMoveDampingTime; // 0x30
		::UnityEngine::Vector3 currHorVelocity; // 0x34
		::System::Single smoothTime; // 0x40
		::System::Single currVerPosition; // 0x44
		::System::Single maxOffset; // 0x48
		::System::Single dampingTransVelocity; // 0x4C
		::System::Single VerticalDampingTime; // 0x50
		::UnityEngine::Vector3 currHorPosition; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsQuickMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_GET_ISQUICKMOVING_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASPRINGFOLLOW___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
