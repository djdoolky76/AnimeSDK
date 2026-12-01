#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGALAPBFCOI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEKGOPDGCDL_ELOOKEFDILM_OFFSET UNITYSDK_OFFSET(0x142B6100)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEKGOPDGCDL_IBADPNMAJGI_OFFSET UNITYSDK_OFFSET(0x142B61C0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEKGOPDGCDL__CTOR_OFFSET UNITYSDK_OFFSET(0x142B60F0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverShoulderCamera_FEKGOPDGCDL_TypeDefinitionIndex = 96119;

	class ScopedOverShoulderCamera_FEKGOPDGCDL : public ::System::Object
	{
	public:
		::MoleMole::Cameras::ScopedOverShoulderCamera* FNBOEMNMCMG; // 0x10
		::CGALAPBFCOI MDJCIDKKFFO; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEKGOPDGCDL__CTOR_OFFSET))(this);
		}

		::System::Void ELOOKEFDILM(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEKGOPDGCDL_ELOOKEFDILM_OFFSET))(this, MPIKOMDCGHG);
		}

		::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* IBADPNMAJGI()
		{
			return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FEKGOPDGCDL_IBADPNMAJGI_OFFSET))(this);
		}
	};
}
