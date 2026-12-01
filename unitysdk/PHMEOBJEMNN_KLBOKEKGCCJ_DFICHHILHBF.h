#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/System/Object.h"

class FHINLMOEGBK;
class PHMEOBJEMNN_KLBOKEKGCCJ;

#define PHMEOBJEMNN_KLBOKEKGCCJ_DFICHHILHBF_GCLJNCNCNOC_OFFSET UNITYSDK_OFFSET(0x1B8C2780)
#define PHMEOBJEMNN_KLBOKEKGCCJ_DFICHHILHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C2770)

inline static constexpr unsigned int PHMEOBJEMNN_KLBOKEKGCCJ_DFICHHILHBF_TypeDefinitionIndex = 51457;

class PHMEOBJEMNN_KLBOKEKGCCJ_DFICHHILHBF : public ::System::Object
{
public:
	::PHMEOBJEMNN_KLBOKEKGCCJ* FNBOEMNMCMG; // 0x10
	::FHINLMOEGBK* MDGNKOIMIDJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_KLBOKEKGCCJ_DFICHHILHBF__CTOR_OFFSET))(this);
	}

	::System::Void GCLJNCNCNOC(::MoleMole::Config::EnterBattleState KNIJMGMHKNA, ::MoleMole::Config::EnterBattleState GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EnterBattleState, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_KLBOKEKGCCJ_DFICHHILHBF_GCLJNCNCNOC_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}
};
