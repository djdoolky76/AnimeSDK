#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

class MonoFollowFov;
namespace Cinemachine { class CinemachineVirtualCamera; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xC00DE20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xC00DA60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xC00DD50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xC00DA50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xC00DD30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xC00DD40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW___IFIXBASEPROXY_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xC00DD20)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraFOVFollow_TypeDefinitionIndex = 11278;

	class HYGCameraFOVFollow : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::MonoFollowFov* _fov; // 0x18
		::Cinemachine::CinemachineVirtualCamera* _vcam; // 0x20
		::System::Boolean _hasInit; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW___IFIXBASEPROXY_UPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void UpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW_UPDATEDATA_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFOVFOLLOW_ONSTATEDISABLE_OFFSET))(this);
		}
	};
}
