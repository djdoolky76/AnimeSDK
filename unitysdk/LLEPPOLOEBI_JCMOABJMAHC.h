#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Utils { class INapCameraSequenceDataTableEntry; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define LLEPPOLOEBI_JCMOABJMAHC_LOIGBBIBHPN_OFFSET UNITYSDK_OFFSET(0x1D585590)
#define LLEPPOLOEBI_JCMOABJMAHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D585580)

inline static constexpr unsigned int LLEPPOLOEBI_JCMOABJMAHC_TypeDefinitionIndex = 95928;

class LLEPPOLOEBI_JCMOABJMAHC : public ::System::Object
{
public:
	::MoleMole::Utils::INapCameraSequenceDataTableEntry* HFEKEOAHPJP; // 0x10
	::MoleMole::Battle::Entity* MKBNOGBFFMD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JCMOABJMAHC__CTOR_OFFSET))(this);
	}

	::System::Void LOIGBBIBHPN(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JCMOABJMAHC_LOIGBBIBHPN_OFFSET))(this, JFOCNGJBBPF);
	}
};
