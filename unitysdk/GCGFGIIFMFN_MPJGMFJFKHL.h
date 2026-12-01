#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/EasingFunc.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { class String; }

#define GCGFGIIFMFN_MPJGMFJFKHL_JIPNEOEHKAD_OFFSET UNITYSDK_OFFSET(0x13BF9CB0)
#define GCGFGIIFMFN_MPJGMFJFKHL__CTOR_OFFSET UNITYSDK_OFFSET(0x13BF9CA0)

inline static constexpr unsigned int GCGFGIIFMFN_MPJGMFJFKHL_TypeDefinitionIndex = 68289;

class GCGFGIIFMFN_MPJGMFJFKHL : public ::System::Object
{
public:
	::System::String* BPBGJFOGEGN; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18
	::System::Single HNADDAHLIFJ; // 0x20
	::PipelineCamera::EasingFunc JGEJBMACMKM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_MPJGMFJFKHL__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* JIPNEOEHKAD(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + GCGFGIIFMFN_MPJGMFJFKHL_JIPNEOEHKAD_OFFSET))(this, OOFOCBNMLHG);
	}
};
