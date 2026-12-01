#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MDELNIEFPJB_MNFJACOAIPH_EKJEFGLJCOC_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define MDELNIEFPJB_MNFJACOAIPH_MKCBAOMKGII_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define MDELNIEFPJB_MNFJACOAIPH_OKEFCPNGMEK_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDELNIEFPJB_MNFJACOAIPH__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1F70)

inline static constexpr unsigned int MDELNIEFPJB_MNFJACOAIPH_TypeDefinitionIndex = 29791;

struct alignas(4) MDELNIEFPJB_MNFJACOAIPH
{
	::System::UInt32 _IPMAAHJOKFN_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 _IMJKBOGIJDB_k__BackingField; // 0x18
	::System::UInt64 _NAMADGPFMOA_k__BackingField; // 0x20

	::System::Void _ctor(::System::UInt32 EOGCLKGPDFG, ::System::UInt64 NJHIPBIMFKE, ::System::UInt64 MDGAOIOMPIB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MDELNIEFPJB_MNFJACOAIPH__CTOR_OFFSET))(this, EOGCLKGPDFG, NJHIPBIMFKE, MDGAOIOMPIB);
	}

	::System::UInt32 EKJEFGLJCOC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDELNIEFPJB_MNFJACOAIPH_EKJEFGLJCOC_OFFSET))(this);
	}

	::System::UInt64 OKEFCPNGMEK()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MDELNIEFPJB_MNFJACOAIPH_OKEFCPNGMEK_OFFSET))(this);
	}

	::System::UInt64 MKCBAOMKGII()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MDELNIEFPJB_MNFJACOAIPH_MKCBAOMKGII_OFFSET))(this);
	}
};
