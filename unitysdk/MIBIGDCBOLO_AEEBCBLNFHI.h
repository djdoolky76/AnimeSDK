#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MIBIGDCBOLO;
namespace MoleMole::Cameras { class TelescopeCameraConfig; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define MIBIGDCBOLO_AEEBCBLNFHI_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x148EF2D0)
#define MIBIGDCBOLO_AEEBCBLNFHI_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x148EF3C0)
#define MIBIGDCBOLO_AEEBCBLNFHI__CTOR_OFFSET UNITYSDK_OFFSET(0x148EF2C0)

inline static constexpr unsigned int MIBIGDCBOLO_AEEBCBLNFHI_TypeDefinitionIndex = 66819;

class MIBIGDCBOLO_AEEBCBLNFHI : public ::System::Object
{
public:
	::MoleMole::Cameras::TelescopeCameraConfig* KGKPEAFMJNE; // 0x10
	::MIBIGDCBOLO* FNBOEMNMCMG; // 0x18
	::UnityEngine::Vector3 ALMCKCHJPOP; // 0x20
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_AEEBCBLNFHI__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_AEEBCBLNFHI_MMBNFDMKKKG_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_AEEBCBLNFHI_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}
};
