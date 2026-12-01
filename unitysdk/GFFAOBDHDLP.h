#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAMHABAOAKA.h"
#include "unitysdk/GBCGPPJAKEN.h"

class IDAKIEACBJE;

#define GFFAOBDHDLP_BKEPPFPPMAK_OFFSET UNITYSDK_OFFSET(0x145DFA70)
#define GFFAOBDHDLP_LBDCAHAANIJ_OFFSET UNITYSDK_OFFSET(0x145DFA50)
#define GFFAOBDHDLP__CTOR_OFFSET UNITYSDK_OFFSET(0x145DFA60)

inline static constexpr unsigned int GFFAOBDHDLP_TypeDefinitionIndex = 74425;

class GFFAOBDHDLP : public ::GBCGPPJAKEN
{
public:
	::System::Void _ctor(::IDAKIEACBJE* KLFOMICBCJC)
	{
		return ((::System::Void(*)(::PVOID, ::IDAKIEACBJE*))((::PBYTE)hIl2Cpp + GFFAOBDHDLP__CTOR_OFFSET))(this, KLFOMICBCJC);
	}

	::FAMHABAOAKA LBDCAHAANIJ()
	{
		return ((::FAMHABAOAKA(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFAOBDHDLP_LBDCAHAANIJ_OFFSET))(this);
	}

	::System::Void BKEPPFPPMAK(::System::Int32 NIEIPEBHNHB, ::System::Int32 CPGCABNKJOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GFFAOBDHDLP_BKEPPFPPMAK_OFFSET))(this, NIEIPEBHNHB, CPGCABNKJOD);
	}
};
