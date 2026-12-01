#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFlowCanvas; }
namespace System { class Action; }

#define ENBJMEGAJCI_AFCJKNLKGKN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1AC8CB80)
#define ENBJMEGAJCI_AFCJKNLKGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8CB70)

inline static constexpr unsigned int ENBJMEGAJCI_AFCJKNLKGKN_TypeDefinitionIndex = 89913;

class ENBJMEGAJCI_AFCJKNLKGKN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_AFCJKNLKGKN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigFlowCanvas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigFlowCanvas*))((::PBYTE)hIl2Cpp + ENBJMEGAJCI_AFCJKNLKGKN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
