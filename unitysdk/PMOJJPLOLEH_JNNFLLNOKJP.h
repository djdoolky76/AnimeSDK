#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class PMOJJPLOLEH;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define PMOJJPLOLEH_JNNFLLNOKJP_AEDNHBCKKAH_OFFSET UNITYSDK_OFFSET(0x1F95C390)
#define PMOJJPLOLEH_JNNFLLNOKJP_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x1F95C4D0)
#define PMOJJPLOLEH_JNNFLLNOKJP_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x1F95C440)
#define PMOJJPLOLEH_JNNFLLNOKJP_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x1F95C2F0)
#define PMOJJPLOLEH_JNNFLLNOKJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C2E0)

inline static constexpr unsigned int PMOJJPLOLEH_JNNFLLNOKJP_TypeDefinitionIndex = 53558;

class PMOJJPLOLEH_JNNFLLNOKJP : public ::System::Object
{
public:
	::PMOJJPLOLEH* FNBOEMNMCMG; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x18
	::MoleMole::Cameras::FixedCameraConfig* KGKPEAFMJNE; // 0x20
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x28
	::System::Boolean NCHPJPJJOCA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JNNFLLNOKJP__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JNNFLLNOKJP_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraDataBlender* AEDNHBCKKAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JNNFLLNOKJP_AEDNHBCKKAH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JNNFLLNOKJP_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_JNNFLLNOKJP_MMBNFDMKKKG_OFFSET))(this);
	}
};
