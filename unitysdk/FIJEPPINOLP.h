#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJAGPMLOPBP.h"
#include "unitysdk/OOCKMOMBOJE.h"
#include "unitysdk/System/Object.h"

class CEMALKJENHL;
class CHIGNLHBECH;

#define FIJEPPINOLP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16035BA0)
#define FIJEPPINOLP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16035D90)
#define FIJEPPINOLP_PDGGJPIMLCN_OFFSET UNITYSDK_OFFSET(0x16035D80)
#define FIJEPPINOLP_PKLEOKJIBAJ_OFFSET UNITYSDK_OFFSET(0x16035C50)
#define FIJEPPINOLP__CTOR_OFFSET UNITYSDK_OFFSET(0x16035BF0)

inline static constexpr unsigned int FIJEPPINOLP_TypeDefinitionIndex = 72851;

class FIJEPPINOLP : public ::System::Object
{
public:
	::CHIGNLHBECH* GMBOGCENING; // 0x10
	::CEMALKJENHL* CCHNLBCGKPF; // 0x18
	::System::UInt32 FAPACMPGGIO; // 0x20
	::OOCKMOMBOJE PAGGFODPHOC; // 0x24
	::NJAGPMLOPBP DFCEBGNGPDO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJEPPINOLP__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJEPPINOLP_DISPOSE_OFFSET))(this);
	}

	::System::Void PKLEOKJIBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJEPPINOLP_PKLEOKJIBAJ_OFFSET))(this);
	}

	::System::UInt32 PDGGJPIMLCN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJEPPINOLP_PDGGJPIMLCN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FIJEPPINOLP_KEEAOKKEBJL_OFFSET))(this, HJCGMCBJIIM);
	}
};
