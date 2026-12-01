#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHDAKJPEGLG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define KEFCFJNNCEE_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x1E5D7070)
#define KEFCFJNNCEE_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1E5D6F40)
#define KEFCFJNNCEE_NJLHHOPNFIG_OFFSET UNITYSDK_OFFSET(0x1E5D71D0)
#define KEFCFJNNCEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D7060)

inline static constexpr unsigned int KEFCFJNNCEE_TypeDefinitionIndex = 97423;

class KEFCFJNNCEE : public ::BHDAKJPEGLG
{
public:
	::System::Single FPICMJFNLOD; // 0x40
	::NNOEKNOENGH EECNNHEADII; // 0x44
	::System::Single ABLODHMLJGP; // 0x4C
	::System::Single GDKIDGOPKBD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFCFJNNCEE__CTOR_OFFSET))(this);
	}

	::System::Void GBLHGFNHDCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFCFJNNCEE_GBLHGFNHDCB_OFFSET))(this);
	}

	::System::Void AANPGNCKHJP(::System::Single NOMDPGPAPEO, ::System::Single BMOEJKOGGNJ, ::System::Single MJIODFBILKP, ::NNOEKNOENGH GFFDDJJEHGH, ::System::Single HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::NNOEKNOENGH, ::System::Single))((::PBYTE)hIl2Cpp + KEFCFJNNCEE_AANPGNCKHJP_OFFSET))(this, NOMDPGPAPEO, BMOEJKOGGNJ, MJIODFBILKP, GFFDDJJEHGH, HPILIAKKAAI);
	}

	::System::Void NJLHHOPNFIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFCFJNNCEE_NJLHHOPNFIG_OFFSET))(this);
	}
};
