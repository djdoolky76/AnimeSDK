#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKKCDMPGKGC.h"
#include "unitysdk/System/Object.h"

class KBBJPLJEIHK;

#define ODCMMLIOBIA_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1502EAA0)
#define ODCMMLIOBIA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1502EA80)
#define ODCMMLIOBIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1502EA40)

inline static constexpr unsigned int ODCMMLIOBIA_TypeDefinitionIndex = 56210;

class ODCMMLIOBIA : public ::System::Object
{
public:
	::System::Boolean AOFCLIGBGHP; // 0x10
	::System::Boolean JKCLJKEOJDK; // 0x11
	::System::Byte _padding0[0x2];
	::System::UInt32 NEOEFIAKPIF; // 0x14
	::LKKCDMPGKGC LJFPMIAHHFG; // 0x18
	::System::UInt32 LFOLJBABNBK; // 0x1C
	::System::UInt32 IIFHMOLLJJG; // 0x20

	::System::Void _ctor(::KBBJPLJEIHK* GLAGCHIHNCM)
	{
		return ((::System::Void(*)(::PVOID, ::KBBJPLJEIHK*))((::PBYTE)hIl2Cpp + ODCMMLIOBIA__CTOR_OFFSET))(this, GLAGCHIHNCM);
	}

	::System::Void _ctor_1(::System::UInt32 IIFHMOLLJJG, ::System::UInt32 NEOEFIAKPIF, ::System::UInt32 LFOLJBABNBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ODCMMLIOBIA__CTOR_1_OFFSET))(this, IIFHMOLLJJG, NEOEFIAKPIF, LFOLJBABNBK);
	}

	::System::Int32 CompareTo(::ODCMMLIOBIA* AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::ODCMMLIOBIA*))((::PBYTE)hIl2Cpp + ODCMMLIOBIA_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}
};
