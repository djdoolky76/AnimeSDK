#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHDAKJPEGLG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define LALHFJEGIJG_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x1F8D6120)
#define LALHFJEGIJG_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1F8D5CF0)
#define LALHFJEGIJG_NJLHHOPNFIG_OFFSET UNITYSDK_OFFSET(0x1F8D61F0)
#define LALHFJEGIJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D6110)

inline static constexpr unsigned int LALHFJEGIJG_TypeDefinitionIndex = 97974;

class LALHFJEGIJG : public ::BHDAKJPEGLG
{
public:
	::System::Single KANCMBAECAC; // 0x40
	::System::Single BLNCPNDLADH; // 0x44
	::NNOEKNOENGH FHJJKNIEAJD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALHFJEGIJG__CTOR_OFFSET))(this);
	}

	::System::Void GBLHGFNHDCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALHFJEGIJG_GBLHGFNHDCB_OFFSET))(this);
	}

	::System::Void AANPGNCKHJP(::System::Single DAHEAFCCDAJ, ::System::Single JLGCEIEBFLB, ::NNOEKNOENGH HGPMHHLBDIO, ::NNOEKNOENGH NHBBOFLBMJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::NNOEKNOENGH, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + LALHFJEGIJG_AANPGNCKHJP_OFFSET))(this, DAHEAFCCDAJ, JLGCEIEBFLB, HGPMHHLBDIO, NHBBOFLBMJJ);
	}

	::System::Void NJLHHOPNFIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALHFJEGIJG_NJLHHOPNFIG_OFFSET))(this);
	}
};
