#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGDHCHHCBJK;
namespace System { class Action; }
namespace System { class String; }

#define IGDHCHHCBJK_IDFCLHHCDPK_NAIGECFPKCH_OFFSET UNITYSDK_OFFSET(0x166C0990)
#define IGDHCHHCBJK_IDFCLHHCDPK_NMFMHANHEEO_OFFSET UNITYSDK_OFFSET(0x166C09A0)
#define IGDHCHHCBJK_IDFCLHHCDPK__CTOR_OFFSET UNITYSDK_OFFSET(0x166C0980)

inline static constexpr unsigned int IGDHCHHCBJK_IDFCLHHCDPK_TypeDefinitionIndex = 51099;

class IGDHCHHCBJK_IDFCLHHCDPK : public ::System::Object
{
public:
	::IGDHCHHCBJK* FNBOEMNMCMG; // 0x10
	::System::String* NPEGFLCJHCB; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::Action* FEMONEHIEBJ; // 0x28
	::System::UInt32 KMDKCAEJDLN; // 0x30
	::System::Int32 HNKPIJBBEMN; // 0x34
	::System::UInt32 LCEPGOEFNCI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_IDFCLHHCDPK__CTOR_OFFSET))(this);
	}

	::System::Void NAIGECFPKCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_IDFCLHHCDPK_NAIGECFPKCH_OFFSET))(this);
	}

	::System::Void NMFMHANHEEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_IDFCLHHCDPK_NMFMHANHEEO_OFFSET))(this);
	}
};
