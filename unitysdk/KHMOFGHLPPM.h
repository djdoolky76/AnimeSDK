#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNLGNINEA.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"

namespace System { class String; }

#define KHMOFGHLPPM_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x19F05160)
#define KHMOFGHLPPM_BGODONFHNAM_OFFSET UNITYSDK_OFFSET(0x19F04E20)
#define KHMOFGHLPPM_FOFLFNALHGJ_OFFSET UNITYSDK_OFFSET(0x19F050A0)
#define KHMOFGHLPPM_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x19F04FF0)
#define KHMOFGHLPPM_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x19F05080)
#define KHMOFGHLPPM_MKPHKIBDNLN_OFFSET UNITYSDK_OFFSET(0x19F04C60)
#define KHMOFGHLPPM_NDAKIMLFMEC_OFFSET UNITYSDK_OFFSET(0x19F050B0)
#define KHMOFGHLPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F05090)

inline static constexpr unsigned int KHMOFGHLPPM_TypeDefinitionIndex = 78110;

class KHMOFGHLPPM : public ::IINNLGNINEA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM__CTOR_OFFSET))(this);
	}

	::System::Boolean MKPHKIBDNLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_MKPHKIBDNLN_OFFSET))(this);
	}

	::System::String* BGODONFHNAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_BGODONFHNAM_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_HGPCGMJOBJB_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Boolean FOFLFNALHGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_FOFLFNALHGJ_OFFSET))(this);
	}

	::System::String* NDAKIMLFMEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_NDAKIMLFMEC_OFFSET))(this);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMOFGHLPPM_BBAANFJMAHB_OFFSET))(this);
	}
};
