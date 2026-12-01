#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigStealthMonster; }
namespace System { class Action; }

#define IKFNLLLLADE_JKMBGDMDNFK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0xD061520)
#define IKFNLLLLADE_JKMBGDMDNFK__CTOR_OFFSET UNITYSDK_OFFSET(0xD061510)

inline static constexpr unsigned int IKFNLLLLADE_JKMBGDMDNFK_TypeDefinitionIndex = 89461;

class IKFNLLLLADE_JKMBGDMDNFK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFNLLLLADE_JKMBGDMDNFK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigStealthMonster* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigStealthMonster*))((::PBYTE)hIl2Cpp + IKFNLLLLADE_JKMBGDMDNFK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
