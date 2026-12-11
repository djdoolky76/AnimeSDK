#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTTrackExecutionPhase.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineTrackBase.h"

namespace Cinemachine { class CinemachineVirtualCamera; }

#define MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0xBCBC340)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK_GET_EXECUTIONPHASE_OFFSET UNITYSDK_OFFSET(0xBCBC3D0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK_INIT_OFFSET UNITYSDK_OFFSET(0xBCBBFA0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBC390)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xBCBBF90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCameraTrack_TypeDefinitionIndex = 10455;

	class PTCameraTrack : public ::miHoYo::HYG::Performance::PTimelineTrackBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK_INIT_OFFSET))(this);
		}

		::Cinemachine::CinemachineVirtualCamera* get_Camera()
		{
			return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK_GET_CAMERA_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::PTTrackExecutionPhase get_ExecutionPhase()
		{
			return ((::miHoYo::HYG::Performance::PTTrackExecutionPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERATRACK_GET_EXECUTIONPHASE_OFFSET))(this);
		}
	};
}
