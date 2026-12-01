#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HGCFGBNDBAD_GBPPMEFDLMG_KAMJLLIIBDB_OFFSET UNITYSDK_OFFSET(0x82EC30)
#define HGCFGBNDBAD_GBPPMEFDLMG__CTOR_OFFSET UNITYSDK_OFFSET(0x82EC20)

inline static constexpr unsigned int HGCFGBNDBAD_GBPPMEFDLMG_TypeDefinitionIndex = 41039;

struct alignas(4) HGCFGBNDBAD_GBPPMEFDLMG
{
	::System::UInt32 GKLOPBBMDOA; // 0x10
	::System::UInt32 HKBFNLBBGLA; // 0x14

	::System::Void _ctor(::System::UInt32 GKLOPBBMDOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_GBPPMEFDLMG__CTOR_OFFSET))(this, GKLOPBBMDOA);
	}

	::System::Void KAMJLLIIBDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_GBPPMEFDLMG_KAMJLLIIBDB_OFFSET))(this);
	}
};
