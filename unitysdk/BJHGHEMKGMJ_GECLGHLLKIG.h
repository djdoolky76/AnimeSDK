#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OHJPNALDFCE;
namespace System { class Action; }

#define BJHGHEMKGMJ_GECLGHLLKIG_EKOAFHJBJDJ_OFFSET UNITYSDK_OFFSET(0x114EA030)
#define BJHGHEMKGMJ_GECLGHLLKIG_NJFGHAKIELE_OFFSET UNITYSDK_OFFSET(0x114EA060)
#define BJHGHEMKGMJ_GECLGHLLKIG__CTOR_OFFSET UNITYSDK_OFFSET(0x114EA020)

inline static constexpr unsigned int BJHGHEMKGMJ_GECLGHLLKIG_TypeDefinitionIndex = 69793;

class BJHGHEMKGMJ_GECLGHLLKIG : public ::System::Object
{
public:
	::System::Action* JGJAHJHFGNB; // 0x10
	::System::Action* GGCMPKKCLCI; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHGHEMKGMJ_GECLGHLLKIG__CTOR_OFFSET))(this);
	}

	::System::Void EKOAFHJBJDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHGHEMKGMJ_GECLGHLLKIG_EKOAFHJBJDJ_OFFSET))(this);
	}

	::System::Action* NJFGHAKIELE(::OHJPNALDFCE* OOFOCBNMLHG)
	{
		return ((::System::Action*(*)(::PVOID, ::OHJPNALDFCE*))((::PBYTE)hIl2Cpp + BJHGHEMKGMJ_GECLGHLLKIG_NJFGHAKIELE_OFFSET))(this, OOFOCBNMLHG);
	}
};
