#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COKHIPDMIFN.h"
#include "unitysdk/COKHIPDMIFN_JDNFFBFHEEH.h"

class NBKKOGDFLKB;

#define GKPABLECHPG_BCPAEEJCNDE_OFFSET UNITYSDK_OFFSET(0x20521E50)
#define GKPABLECHPG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x20522070)
#define GKPABLECHPG_HHJMJLDCLEN_OFFSET UNITYSDK_OFFSET(0x20521E60)
#define GKPABLECHPG__CTOR_OFFSET UNITYSDK_OFFSET(0x20522060)

inline static constexpr unsigned int GKPABLECHPG_TypeDefinitionIndex = 19312;

class GKPABLECHPG : public ::COKHIPDMIFN
{
public:
	::System::Single MDIDIAOPKEI; // 0x20
	::System::Single EODLKHMNCLM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPABLECHPG__CTOR_OFFSET))(this);
	}

	::COKHIPDMIFN_JDNFFBFHEEH BCPAEEJCNDE()
	{
		return ((::COKHIPDMIFN_JDNFFBFHEEH(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPABLECHPG_BCPAEEJCNDE_OFFSET))(this);
	}

	::System::Single HHJMJLDCLEN(::NBKKOGDFLKB* MLECCMEGHOD, ::System::Single DNDEDPBHDOD)
	{
		return ((::System::Single(*)(::PVOID, ::NBKKOGDFLKB*, ::System::Single))((::PBYTE)hIl2Cpp + GKPABLECHPG_HHJMJLDCLEN_OFFSET))(this, MLECCMEGHOD, DNDEDPBHDOD);
	}

	static ::GKPABLECHPG* FCMCFAJKCED(::System::Single EODLKHMNCLM, ::System::Single MDIDIAOPKEI)
	{
		return ((::GKPABLECHPG*(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GKPABLECHPG_FCMCFAJKCED_OFFSET))(EODLKHMNCLM, MDIDIAOPKEI);
	}
};
