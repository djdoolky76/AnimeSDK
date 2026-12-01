#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_CNPJIGGKOJH;

#define FLIAIFKGEGI_CGCNGHCJJBC_LKDAJGOABJA_OFFSET UNITYSDK_OFFSET(0x140638E0)
#define FLIAIFKGEGI_CGCNGHCJJBC_MLKBDPDCOFE_OFFSET UNITYSDK_OFFSET(0x140638F0)
#define FLIAIFKGEGI_CGCNGHCJJBC_NNHJFOAMMCB_OFFSET UNITYSDK_OFFSET(0x140638D0)
#define FLIAIFKGEGI_CGCNGHCJJBC__CTOR_OFFSET UNITYSDK_OFFSET(0x140638C0)

inline static constexpr unsigned int FLIAIFKGEGI_CGCNGHCJJBC_TypeDefinitionIndex = 89684;

class FLIAIFKGEGI_CGCNGHCJJBC : public ::System::Object
{
public:
	::FLIAIFKGEGI_CNPJIGGKOJH* PCKOJPOKLJO; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGCNGHCJJBC__CTOR_OFFSET))(this);
	}

	::System::Single NNHJFOAMMCB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGCNGHCJJBC_NNHJFOAMMCB_OFFSET))(this);
	}

	::System::Void LKDAJGOABJA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGCNGHCJJBC_LKDAJGOABJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MLKBDPDCOFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_CGCNGHCJJBC_MLKBDPDCOFE_OFFSET))(this);
	}
};
