#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraTransposerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE416F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xCE41500)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xCE417E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE417C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xCE417D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraTargetFollow_TypeDefinitionIndex = 16476;

	class HYGCameraTargetFollow : public ::miHoYo::HYG::HYGCamera::HYGCameraTransposerBase
	{
	public:
		::System::Boolean useRotation; // 0x20
		::System::Boolean usePosition; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& A729875DF9D84702, ::UnityEngine::Transform* B7BFB10990C4B4E3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW_UPDATETRANSFORM_OFFSET))(this, A729875DF9D84702, B7BFB10990C4B4E3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_UpdateTransform(::miHoYo::HYG::HYGCamera::CameraTarget& BB578268137759BE, ::UnityEngine::Transform* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget&, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERATARGETFOLLOW___IFIXBASEPROXY_UPDATETRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
