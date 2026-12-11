#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CAMERA_RESETCAMERA_INVOKE_OFFSET UNITYSDK_OFFSET(0xCF70870)
#define MIHOYO_HYG_PERFORMANCE_CAMERA_RESETCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xCF707F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Camera_ResetCamera_TypeDefinitionIndex = 16959;

	class Camera_ResetCamera : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERA_RESETCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CAMERA_RESETCAMERA_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
