#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCHBDCMKDCP.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/CBDCHMOFNOC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NIDPCLFKCOE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x17C67E50)
#define NIDPCLFKCOE_DAGIPNHMBGE_OFFSET UNITYSDK_OFFSET(0x17C67E60)
#define NIDPCLFKCOE_HDMLGGHMJLO_OFFSET UNITYSDK_OFFSET(0x17C67EA0)
#define NIDPCLFKCOE_HPAMJAHAMHG_OFFSET UNITYSDK_OFFSET(0x17C67E80)
#define NIDPCLFKCOE_JAABCFOIGEK_OFFSET UNITYSDK_OFFSET(0x17C67E90)
#define NIDPCLFKCOE_JIKCPKPEFDI_OFFSET UNITYSDK_OFFSET(0x17C67E40)
#define NIDPCLFKCOE_MIPFJHHCEIN_OFFSET UNITYSDK_OFFSET(0x17C67E70)
#define NIDPCLFKCOE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C67E30)

inline static constexpr unsigned int NIDPCLFKCOE_TypeDefinitionIndex = 16860;

class NIDPCLFKCOE : public ::DCHBDCMKDCP
{
public:
	::System::Void _ctor(::CBDCHMOFNOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CBDCHMOFNOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NIDPCLFKCOE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean JIKCPKPEFDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_JIKCPKPEFDI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* DAGIPNHMBGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_DAGIPNHMBGE_OFFSET))(this);
	}

	::System::String* MIPFJHHCEIN(::System::Boolean BOHOFBNOFPI)
	{
		return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_MIPFJHHCEIN_OFFSET))(this, BOHOFBNOFPI);
	}

	::Share::EItemType JAABCFOIGEK()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_JAABCFOIGEK_OFFSET))(this);
	}

	::System::Int32 HDMLGGHMJLO(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_HDMLGGHMJLO_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::String* HPAMJAHAMHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIDPCLFKCOE_HPAMJAHAMHG_OFFSET))(this);
	}
};
