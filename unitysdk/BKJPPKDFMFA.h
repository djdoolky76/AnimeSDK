#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AALAFPPBFMN.h"

class LELBNLLKNKE;

#define BKJPPKDFMFA_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x1677EB00)
#define BKJPPKDFMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1677EBB0)

inline static constexpr unsigned int BKJPPKDFMFA_TypeDefinitionIndex = 59126;

class BKJPPKDFMFA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJPPKDFMFA__CTOR_OFFSET))(this);
	}

	::System::Int32 HDPFGJDCONP(::LELBNLLKNKE* FAKOBNJCFFK, ::AALAFPPBFMN HHDLKKEKKGO)
	{
		return ((::System::Int32(*)(::PVOID, ::LELBNLLKNKE*, ::AALAFPPBFMN))((::PBYTE)hIl2Cpp + BKJPPKDFMFA_HDPFGJDCONP_OFFSET))(this, FAKOBNJCFFK, HHDLKKEKKGO);
	}
};
