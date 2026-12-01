#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGALEEBEP.h"

namespace MoleMole { class InLevelBuddyDataItem; }

#define HBPBFHACKPP_CLPPNGEFEJM_OFFSET UNITYSDK_OFFSET(0x1686F950)
#define HBPBFHACKPP_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1686F710)
#define HBPBFHACKPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1686F700)

inline static constexpr unsigned int HBPBFHACKPP_TypeDefinitionIndex = 40974;

class HBPBFHACKPP : public ::PNGGALEEBEP
{
public:
	::MoleMole::InLevelBuddyDataItem* ODPMELFPOFL; // 0x28

	::System::Void _ctor(::MoleMole::InLevelBuddyDataItem* AGGLLBEHOOB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelBuddyDataItem*))((::PBYTE)hIl2Cpp + HBPBFHACKPP__CTOR_OFFSET))(this, AGGLLBEHOOB);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBFHACKPP_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void CLPPNGEFEJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPBFHACKPP_CLPPNGEFEJM_OFFSET))(this);
	}
};
