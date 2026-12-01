#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOLKBJNOHCJ.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define KFIKMILGDDO_GDFLAMPKDHK_NJMDGAHEICE_OFFSET UNITYSDK_OFFSET(0x19EFC310)
#define KFIKMILGDDO_GDFLAMPKDHK__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFC300)

inline static constexpr unsigned int KFIKMILGDDO_GDFLAMPKDHK_TypeDefinitionIndex = 96341;

class KFIKMILGDDO_GDFLAMPKDHK : public ::System::Object
{
public:
	::HOLKBJNOHCJ HBJOMBHDEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKMILGDDO_GDFLAMPKDHK__CTOR_OFFSET))(this);
	}

	::System::Void NJMDGAHEICE(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + KFIKMILGDDO_GDFLAMPKDHK_NJMDGAHEICE_OFFSET))(this, JFOCNGJBBPF);
	}
};
