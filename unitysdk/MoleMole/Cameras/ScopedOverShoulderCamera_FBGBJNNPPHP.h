#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_AEDNHBCKKAH_OFFSET UNITYSDK_OFFSET(0x12351C00)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_GJDBDLAHGBG_OFFSET UNITYSDK_OFFSET(0x12352320)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x12352360)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x12351C20)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x12352030)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP__CTOR_OFFSET UNITYSDK_OFFSET(0x12351BF0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverShoulderCamera_FBGBJNNPPHP_TypeDefinitionIndex = 96117;

	class ScopedOverShoulderCamera_FBGBJNNPPHP : public ::System::Object
	{
	public:
		::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL; // 0x10
		::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL; // 0x18
		::MoleMole::Cameras::CameraTrackBlending* PMEOICCMGKK; // 0x20
		::MoleMole::Cameras::CameraTrackBlending* CNOJFFHBAOE; // 0x28
		::System::Func_1<::System::Boolean>* KMECDLDDEBF; // 0x30
		::System::Action_2<::System::Single, ::PipelineCamera::WorldBasicCameraData>* ACODFGONEJA; // 0x38
		::MoleMole::Cameras::ScopedOverShoulderCamera* FNBOEMNMCMG; // 0x40
		::Foundation::Variable_1<::UnityEngine::Vector3> JDANPPIPKOK; // 0x48
		::System::Byte _padding0[0x18];
		::PipelineCamera::WorldBasicCameraDataDeltaFlag LPCEFCHJJDO; // 0x68
		::PipelineCamera::WorldBasicCameraDataDeltaFlag MJLFBDLALGJ; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP__CTOR_OFFSET))(this);
		}

		::System::Boolean AEDNHBCKKAH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_AEDNHBCKKAH_OFFSET))(this);
		}

		::System::Void NJEJILIPNNO(::PipelineCamera::ICameraDataBlender* IBOLGDOOMGL)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_NJEJILIPNNO_OFFSET))(this, IBOLGDOOMGL);
		}

		::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
		{
			return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Void GJDBDLAHGBG(::System::Single OBCPPMBGFAP, ::PipelineCamera::WorldBasicCameraData BJNMICHMLAI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_GJDBDLAHGBG_OFFSET))(this, OBCPPMBGFAP, BJNMICHMLAI);
		}

		::PipelineCamera::ICameraDataBlender* MMBNFDMKKKG(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
		{
			return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_FBGBJNNPPHP_MMBNFDMKKKG_OFFSET))(this, OOFOCBNMLHG);
		}
	};
}
