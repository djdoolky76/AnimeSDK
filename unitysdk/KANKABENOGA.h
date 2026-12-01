#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KANKABENOGA_ECADGJNGKPD_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define KANKABENOGA_HNMPDDCFMIF_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define KANKABENOGA_NMOEGCALHHN_OFFSET UNITYSDK_OFFSET(0x40B270)
#define KANKABENOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFC00)

inline static constexpr unsigned int KANKABENOGA_TypeDefinitionIndex = 29793;

struct alignas(4) KANKABENOGA
{
	::System::Int32 _NNDBIJBMHNO_k__BackingField; // 0x10
	::System::Int32 _MIOCAFLAOGA_k__BackingField; // 0x14
	::System::Single _EPBPBDEHAOA_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 OCKHMHJBCOI, ::System::Int32 BBGAFPEIOHB, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + KANKABENOGA__CTOR_OFFSET))(this, OCKHMHJBCOI, BBGAFPEIOHB, JIFKLPMPILA);
	}

	::System::Int32 HNMPDDCFMIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KANKABENOGA_HNMPDDCFMIF_OFFSET))(this);
	}

	::System::Int32 ECADGJNGKPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KANKABENOGA_ECADGJNGKPD_OFFSET))(this);
	}

	::System::Single NMOEGCALHHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KANKABENOGA_NMOEGCALHHN_OFFSET))(this);
	}
};
