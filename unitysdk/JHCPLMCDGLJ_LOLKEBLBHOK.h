#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Utils { class INapCameraSequenceDataTableEntry; }
namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define JHCPLMCDGLJ_LOLKEBLBHOK_CPMBEGKADED_OFFSET UNITYSDK_OFFSET(0x14874900)
#define JHCPLMCDGLJ_LOLKEBLBHOK_NMHMKLIGJNM_OFFSET UNITYSDK_OFFSET(0x14874A50)
#define JHCPLMCDGLJ_LOLKEBLBHOK__CTOR_OFFSET UNITYSDK_OFFSET(0x148748F0)

inline static constexpr unsigned int JHCPLMCDGLJ_LOLKEBLBHOK_TypeDefinitionIndex = 69432;

class JHCPLMCDGLJ_LOLKEBLBHOK : public ::System::Object
{
public:
	::MoleMole::EntityHandle CIPLOFEHANG; // 0x10
	::MoleMole::Utils::INapCameraSequenceDataTableEntry* HBJOMBHDEDL; // 0x20
	::EFOGHJBMEJN OFAOIBKHBMI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_LOLKEBLBHOK__CTOR_OFFSET))(this);
	}

	::System::Void CPMBEGKADED(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_LOLKEBLBHOK_CPMBEGKADED_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NMHMKLIGJNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCPLMCDGLJ_LOLKEBLBHOK_NMHMKLIGJNM_OFFSET))(this);
	}
};
