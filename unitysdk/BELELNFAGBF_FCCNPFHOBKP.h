#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace UnityEngine { class AnimationCurve; }

#define BELELNFAGBF_FCCNPFHOBKP_HPFABGGIIBD_OFFSET UNITYSDK_OFFSET(0x18172FF0)
#define BELELNFAGBF_FCCNPFHOBKP_IMJIGOKNEMJ_OFFSET UNITYSDK_OFFSET(0x18172FE0)
#define BELELNFAGBF_FCCNPFHOBKP__CTOR_OFFSET UNITYSDK_OFFSET(0x18172FD0)

inline static constexpr unsigned int BELELNFAGBF_FCCNPFHOBKP_TypeDefinitionIndex = 79034;

class BELELNFAGBF_FCCNPFHOBKP : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::System::Single HNADDAHLIFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_FCCNPFHOBKP__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* IMJIGOKNEMJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BELELNFAGBF_FCCNPFHOBKP_IMJIGOKNEMJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraDataBlender* HPFABGGIIBD(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BELELNFAGBF_FCCNPFHOBKP_HPFABGGIIBD_OFFSET))(this, OOFOCBNMLHG);
	}
};
