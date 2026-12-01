#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIPDDPFBPD;
namespace MoleMole { class UIBidKingInLevelPageController; }
namespace System { class Action; }

#define NOCECGKFGOE_NJABEBPOEAB_EJDDPAJELEN_OFFSET UNITYSDK_OFFSET(0xE5527B0)
#define NOCECGKFGOE_NJABEBPOEAB__CTOR_OFFSET UNITYSDK_OFFSET(0xE5527A0)

inline static constexpr unsigned int NOCECGKFGOE_NJABEBPOEAB_TypeDefinitionIndex = 56315;

class NOCECGKFGOE_NJABEBPOEAB : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::MoleMole::UIBidKingInLevelPageController* MAGMJCJENDO; // 0x18
	::NAIPDDPFBPD* GHDGECBLFJG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCECGKFGOE_NJABEBPOEAB__CTOR_OFFSET))(this);
	}

	::System::Void EJDDPAJELEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCECGKFGOE_NJABEBPOEAB_EJDDPAJELEN_OFFSET))(this);
	}
};
