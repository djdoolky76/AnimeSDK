#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGroupVideo; }
namespace System { class Action; }

#define DDGMGGFBLHF_FAPDJAJKIIB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x142F2020)
#define DDGMGGFBLHF_FAPDJAJKIIB__CTOR_OFFSET UNITYSDK_OFFSET(0x142F2010)

inline static constexpr unsigned int DDGMGGFBLHF_FAPDJAJKIIB_TypeDefinitionIndex = 44367;

class DDGMGGFBLHF_FAPDJAJKIIB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGMGGFBLHF_FAPDJAJKIIB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGroupVideo* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGroupVideo*))((::PBYTE)hIl2Cpp + DDGMGGFBLHF_FAPDJAJKIIB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
