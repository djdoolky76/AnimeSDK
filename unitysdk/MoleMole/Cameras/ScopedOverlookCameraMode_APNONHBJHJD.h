#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace MoleMole::Cameras { class OverlookCameraConfig; }
namespace MoleMole::Cameras { class ScopedOverlookCameraMode; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNONHBJHJD_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x1AAF1D70)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNONHBJHJD_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x1AAF1CD0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNONHBJHJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF1CC0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverlookCameraMode_APNONHBJHJD_TypeDefinitionIndex = 49633;

	class ScopedOverlookCameraMode_APNONHBJHJD : public ::System::Object
	{
	public:
		::MoleMole::Cameras::ScopedOverlookCameraMode* FNBOEMNMCMG; // 0x10
		::MoleMole::Cameras::OverlookCameraConfig* KGKPEAFMJNE; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNONHBJHJD__CTOR_OFFSET))(this);
		}

		::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNONHBJHJD_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
		}

		::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
		{
			return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_APNONHBJHJD_MMBNFDMKKKG_OFFSET))(this);
		}
	};
}
