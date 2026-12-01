#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JMCDIGNKLBA_BDFLHEBLNHL_MANOENFCPBI_OFFSET UNITYSDK_OFFSET(0x8101A0)
#define JMCDIGNKLBA_BDFLHEBLNHL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x810250)
#define JMCDIGNKLBA_BDFLHEBLNHL_ONDBBHCJNFH_OFFSET UNITYSDK_OFFSET(0x810140)
#define JMCDIGNKLBA_BDFLHEBLNHL_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x8101F0)

inline static constexpr unsigned int JMCDIGNKLBA_BDFLHEBLNHL_TypeDefinitionIndex = 39557;

struct alignas(4) JMCDIGNKLBA_BDFLHEBLNHL
{
	::System::Int32 NEHCFJOIMHL; // 0x10
	::System::Int32 BKIKGKLNNNJ; // 0x14

	::System::Boolean ONDBBHCJNFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCDIGNKLBA_BDFLHEBLNHL_ONDBBHCJNFH_OFFSET))(this);
	}

	::System::Boolean MANOENFCPBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCDIGNKLBA_BDFLHEBLNHL_MANOENFCPBI_OFFSET))(this);
	}

	::System::Boolean OOEFFNHLOAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCDIGNKLBA_BDFLHEBLNHL_OOEFFNHLOAH_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII(::System::Int32 FNBDIPFBJGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMCDIGNKLBA_BDFLHEBLNHL_OCBKAGJIFII_OFFSET))(this, FNBDIPFBJGL);
	}
};
