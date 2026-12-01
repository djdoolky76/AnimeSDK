#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHMJAAEBJAN;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace PipelineCamera { class ICameraDataBlender; }

#define IHMJAAEBJAN_OOKHDFKLGHJ_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x11685820)
#define IHMJAAEBJAN_OOKHDFKLGHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11685810)

inline static constexpr unsigned int IHMJAAEBJAN_OOKHDFKLGHJ_TypeDefinitionIndex = 82560;

class IHMJAAEBJAN_OOKHDFKLGHJ : public ::System::Object
{
public:
	::IHMJAAEBJAN* FNBOEMNMCMG; // 0x10
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_OOKHDFKLGHJ__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* MMBNFDMKKKG(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_OOKHDFKLGHJ_MMBNFDMKKKG_OFFSET))(this, OOFOCBNMLHG);
	}
};
