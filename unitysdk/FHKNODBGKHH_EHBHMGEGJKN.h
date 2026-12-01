#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FHKNODBGKHH_ONKKKJLGFBO.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }

#define FHKNODBGKHH_EHBHMGEGJKN_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x13869900)
#define FHKNODBGKHH_EHBHMGEGJKN__CTOR_OFFSET UNITYSDK_OFFSET(0x138698F0)

inline static constexpr unsigned int FHKNODBGKHH_EHBHMGEGJKN_TypeDefinitionIndex = 43219;

class FHKNODBGKHH_EHBHMGEGJKN : public ::System::Object
{
public:
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_EHBHMGEGJKN__CTOR_OFFSET))(this);
	}

	::System::Void EDBFEBHDBGB(::FHKNODBGKHH_ONKKKJLGFBO DFJGFHFPCAC)
	{
		return ((::System::Void(*)(::PVOID, ::FHKNODBGKHH_ONKKKJLGFBO))((::PBYTE)hIl2Cpp + FHKNODBGKHH_EHBHMGEGJKN_EDBFEBHDBGB_OFFSET))(this, DFJGFHFPCAC);
	}
};
