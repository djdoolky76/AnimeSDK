#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Utils { class INapCameraSequenceDataTableEntry; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define LLEPPOLOEBI_NOHOBCEEEID_PJCJLHAKKPO_OFFSET UNITYSDK_OFFSET(0x131CA030)
#define LLEPPOLOEBI_NOHOBCEEEID__CTOR_OFFSET UNITYSDK_OFFSET(0x131CA020)

inline static constexpr unsigned int LLEPPOLOEBI_NOHOBCEEEID_TypeDefinitionIndex = 95931;

class LLEPPOLOEBI_NOHOBCEEEID : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* MKBNOGBFFMD; // 0x10
	::MoleMole::Utils::INapCameraSequenceDataTableEntry* HFEKEOAHPJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NOHOBCEEEID__CTOR_OFFSET))(this);
	}

	::System::Void PJCJLHAKKPO(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NOHOBCEEEID_PJCJLHAKKPO_OFFSET))(this, JFOCNGJBBPF);
	}
};
