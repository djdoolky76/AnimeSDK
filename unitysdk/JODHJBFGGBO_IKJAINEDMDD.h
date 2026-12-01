#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/System/Object.h"

class FHINLMOEGBK;
namespace Nap::NapECS { class EcsEntity; }

#define JODHJBFGGBO_IKJAINEDMDD_DLNJJMMHPOM_OFFSET UNITYSDK_OFFSET(0x17E4D4C0)
#define JODHJBFGGBO_IKJAINEDMDD_IMAELPFECPM_OFFSET UNITYSDK_OFFSET(0x17E4DC70)
#define JODHJBFGGBO_IKJAINEDMDD__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4D4B0)

inline static constexpr unsigned int JODHJBFGGBO_IKJAINEDMDD_TypeDefinitionIndex = 52369;

class JODHJBFGGBO_IKJAINEDMDD : public ::System::Object
{
public:
	::FHINLMOEGBK* PIBOKAMKHIC; // 0x10
	::Nap::NapECS::EcsEntity* DMBMCPBOMMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IKJAINEDMDD__CTOR_OFFSET))(this);
	}

	::System::Void DLNJJMMHPOM(::MoleMole::Config::EnterBattleState KNIJMGMHKNA, ::MoleMole::Config::EnterBattleState GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EnterBattleState, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IKJAINEDMDD_DLNJJMMHPOM_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Void IMAELPFECPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JODHJBFGGBO_IKJAINEDMDD_IMAELPFECPM_OFFSET))(this);
	}
};
