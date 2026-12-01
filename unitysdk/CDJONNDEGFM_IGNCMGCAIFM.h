#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class CDJONNDEGFM;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class TopViewCameraConfig; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define CDJONNDEGFM_IGNCMGCAIFM_AEDNHBCKKAH_OFFSET UNITYSDK_OFFSET(0x1D69E360)
#define CDJONNDEGFM_IGNCMGCAIFM_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x1D69E540)
#define CDJONNDEGFM_IGNCMGCAIFM_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x1D69E410)
#define CDJONNDEGFM_IGNCMGCAIFM_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x1D69E4A0)
#define CDJONNDEGFM_IGNCMGCAIFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69E350)

inline static constexpr unsigned int CDJONNDEGFM_IGNCMGCAIFM_TypeDefinitionIndex = 81351;

class CDJONNDEGFM_IGNCMGCAIFM : public ::System::Object
{
public:
	::MoleMole::Cameras::TopViewCameraConfig* KGKPEAFMJNE; // 0x10
	::CDJONNDEGFM* FNBOEMNMCMG; // 0x18
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x20
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x28
	::System::Boolean NCHPJPJJOCA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IGNCMGCAIFM__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* AEDNHBCKKAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IGNCMGCAIFM_AEDNHBCKKAH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IGNCMGCAIFM_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IGNCMGCAIFM_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IGNCMGCAIFM_MMBNFDMKKKG_OFFSET))(this);
	}
};
