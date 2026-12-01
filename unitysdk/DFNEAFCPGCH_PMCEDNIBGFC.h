#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAGCBOMMPKL.h"
#include "unitysdk/System/Object.h"

class DFNEAFCPGCH;
class NCKJIGLPMOH;

#define DFNEAFCPGCH_PMCEDNIBGFC_MIINEGCJKJI_OFFSET UNITYSDK_OFFSET(0x15BA7FC0)
#define DFNEAFCPGCH_PMCEDNIBGFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA7FB0)

inline static constexpr unsigned int DFNEAFCPGCH_PMCEDNIBGFC_TypeDefinitionIndex = 76760;

class DFNEAFCPGCH_PMCEDNIBGFC : public ::System::Object
{
public:
	::DFNEAFCPGCH* FNBOEMNMCMG; // 0x10
	::System::UInt32 LCOOJIPEMEM; // 0x18
	::NAGCBOMMPKL DKGIAAKCDAO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_PMCEDNIBGFC__CTOR_OFFSET))(this);
	}

	::System::Void MIINEGCJKJI(::NCKJIGLPMOH* GGLLCCFPOIF)
	{
		return ((::System::Void(*)(::PVOID, ::NCKJIGLPMOH*))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_PMCEDNIBGFC_MIINEGCJKJI_OFFSET))(this, GGLLCCFPOIF);
	}
};
