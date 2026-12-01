#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define HHLANODAGBB_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x15CA2E90)
#define HHLANODAGBB_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x15CA2E80)
#define HHLANODAGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA31A0)

inline static constexpr unsigned int HHLANODAGBB_TypeDefinitionIndex = 79757;

class HHLANODAGBB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLANODAGBB__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLANODAGBB_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLANODAGBB_CJNNEEGCDGC_OFFSET))(this);
	}
};
