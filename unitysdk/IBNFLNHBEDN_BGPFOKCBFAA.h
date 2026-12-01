#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBNFLNHBEDN;

#define IBNFLNHBEDN_BGPFOKCBFAA_LEJIIOMIOAP_OFFSET UNITYSDK_OFFSET(0x15C19910)
#define IBNFLNHBEDN_BGPFOKCBFAA_MHGBMBPJIDM_OFFSET UNITYSDK_OFFSET(0x15C19970)
#define IBNFLNHBEDN_BGPFOKCBFAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15C19900)

inline static constexpr unsigned int IBNFLNHBEDN_BGPFOKCBFAA_TypeDefinitionIndex = 76149;

class IBNFLNHBEDN_BGPFOKCBFAA : public ::System::Object
{
public:
	::IBNFLNHBEDN* FNBOEMNMCMG; // 0x10
	::System::Int32 FMGFJCAHKHI; // 0x18
	::System::Int32 OPJMGNJIDKH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_BGPFOKCBFAA__CTOR_OFFSET))(this);
	}

	::System::Void LEJIIOMIOAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_BGPFOKCBFAA_LEJIIOMIOAP_OFFSET))(this);
	}

	::System::Void MHGBMBPJIDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_BGPFOKCBFAA_MHGBMBPJIDM_OFFSET))(this);
	}
};
