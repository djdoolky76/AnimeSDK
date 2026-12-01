#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHDAKJPEGLG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define PKGGILFLLJN_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x1F609860)
#define PKGGILFLLJN_FCEFGPONCEO_OFFSET UNITYSDK_OFFSET(0x1F609910)
#define PKGGILFLLJN_GBBEOPCHMMA_OFFSET UNITYSDK_OFFSET(0x1F609520)
#define PKGGILFLLJN_GBLHGFNHDCB_OFFSET UNITYSDK_OFFSET(0x1F609300)
#define PKGGILFLLJN_HKCOEFMGMNP_OFFSET UNITYSDK_OFFSET(0x1F609420)
#define PKGGILFLLJN_JAGLGJPOHDH_OFFSET UNITYSDK_OFFSET(0x1F609680)
#define PKGGILFLLJN_JFIEHHJPFFH_OFFSET UNITYSDK_OFFSET(0x1F609A10)
#define PKGGILFLLJN_NJLHHOPNFIG_OFFSET UNITYSDK_OFFSET(0x1F6095E0)
#define PKGGILFLLJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F609410)

inline static constexpr unsigned int PKGGILFLLJN_TypeDefinitionIndex = 98049;

class PKGGILFLLJN : public ::BHDAKJPEGLG
{
public:
	::System::Single GDKIDGOPKBD; // 0x40
	::System::Single BBBNLGCKNCD; // 0x44
	::System::Single BLFBMDPJKON; // 0x48
	::System::Single MPHDOGMGPAJ; // 0x4C
	::System::Single MGBJKNALEJP; // 0x50
	::System::Single GJHMKOOODFO; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGGILFLLJN__CTOR_OFFSET))(this);
	}

	::System::Void GBLHGFNHDCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGGILFLLJN_GBLHGFNHDCB_OFFSET))(this);
	}

	::System::Void HKCOEFMGMNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGGILFLLJN_HKCOEFMGMNP_OFFSET))(this);
	}

	::System::Void NJLHHOPNFIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGGILFLLJN_NJLHHOPNFIG_OFFSET))(this);
	}

	::System::Void JAGLGJPOHDH(::System::Single HCCOENIFEEA, ::System::Single BMOEJKOGGNJ, ::System::Single MJIODFBILKP, ::System::Single JPEGOCMAPDH, ::NNOEKNOENGH NHBBOFLBMJJ, ::System::Single HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::NNOEKNOENGH, ::System::Single))((::PBYTE)hIl2Cpp + PKGGILFLLJN_JAGLGJPOHDH_OFFSET))(this, HCCOENIFEEA, BMOEJKOGGNJ, MJIODFBILKP, JPEGOCMAPDH, NHBBOFLBMJJ, HPILIAKKAAI);
	}

	::System::Void FCEFGPONCEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGGILFLLJN_FCEFGPONCEO_OFFSET))(this);
	}

	::System::Void JFIEHHJPFFH(::NNOEKNOENGH FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + PKGGILFLLJN_JFIEHHJPFFH_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void AANPGNCKHJP(::System::Single HCCOENIFEEA, ::System::Single BMOEJKOGGNJ, ::System::Single MJIODFBILKP, ::System::Single JPEGOCMAPDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PKGGILFLLJN_AANPGNCKHJP_OFFSET))(this, HCCOENIFEEA, BMOEJKOGGNJ, MJIODFBILKP, JPEGOCMAPDH);
	}

	::System::Void GBBEOPCHMMA(::NNOEKNOENGH FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::NNOEKNOENGH))((::PBYTE)hIl2Cpp + PKGGILFLLJN_GBBEOPCHMMA_OFFSET))(this, FAMHCMKDHNF);
	}
};
