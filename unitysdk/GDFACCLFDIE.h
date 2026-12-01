#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"

namespace System { class Object; }
namespace System { class String; }

#define GDFACCLFDIE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7CDA00)
#define GDFACCLFDIE_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define GDFACCLFDIE_CNJNGIHLLBA_OFFSET UNITYSDK_OFFSET(0x7CDBA0)
#define GDFACCLFDIE_DFKHHNOIFEK_OFFSET UNITYSDK_OFFSET(0x7CDB00)
#define GDFACCLFDIE_DJMFHIMNDKK_OFFSET UNITYSDK_OFFSET(0x7CDC90)
#define GDFACCLFDIE_ELHOOOHKJLM_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define GDFACCLFDIE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7CD970)
#define GDFACCLFDIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD8E0)
#define GDFACCLFDIE_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define GDFACCLFDIE_FMKBDKOEICJ_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define GDFACCLFDIE_FPNMKGHHEMD_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define GDFACCLFDIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CD980)
#define GDFACCLFDIE_GKPNOINEIOC_1_OFFSET UNITYSDK_OFFSET(0x151D7A80)
#define GDFACCLFDIE_GKPNOINEIOC_OFFSET UNITYSDK_OFFSET(0x151D78F0)
#define GDFACCLFDIE_HPBAHKLMCEK_OFFSET UNITYSDK_OFFSET(0x38C830)
#define GDFACCLFDIE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7CDA90)
#define GDFACCLFDIE_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7CDBB0)
#define GDFACCLFDIE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7CDC20)
#define GDFACCLFDIE_LKDJFNMOMCJ_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define GDFACCLFDIE_LPBMDFGGNJB_OFFSET UNITYSDK_OFFSET(0x151D7380)
#define GDFACCLFDIE_NDMKFIEMIJP_OFFSET UNITYSDK_OFFSET(0x7CDC10)
#define GDFACCLFDIE_OPFCLGJEHPD_OFFSET UNITYSDK_OFFSET(0x151D76F0)
#define GDFACCLFDIE_PALGFHLECNF_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define GDFACCLFDIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD9F0)

inline static constexpr unsigned int GDFACCLFDIE_TypeDefinitionIndex = 54472;

struct alignas(8) GDFACCLFDIE
{
	::System::Int32 _EACFNMFMEIH_k__BackingField; // 0x10
	::System::Int32 _KHJMKEJADIM_k__BackingField; // 0x14
	::System::Int32 _MCHPKLNBJCO_k__BackingField; // 0x18
	::System::Int32 _PBPHLDAHJPP_k__BackingField; // 0x1C
	::System::String* FFMFDFDGFND; // 0x20

	/*
	::System::Boolean Equals(::GDFACCLFDIE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + GDFACCLFDIE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GDFACCLFDIE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_TOSTRING_OFFSET))(this);
	}

	::System::Int32 ELHOOOHKJLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_ELHOOOHKJLM_OFFSET))(this);
	}

	::System::Void PALGFHLECNF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_PALGFHLECNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 FMKBDKOEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_FMKBDKOEICJ_OFFSET))(this);
	}

	::System::Void HPBAHKLMCEK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_HPBAHKLMCEK_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::GDFACCLFDIE LPBMDFGGNJB(::System::Int32 LNPNBPCNFHH, ::System::Int32 LCEPGOEFNCI, ::System::Int32 KANHHHBMFAL, ::System::Int32 GFMJHCGMEEC)
	{
		return ((::GDFACCLFDIE(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_LPBMDFGGNJB_OFFSET))(LNPNBPCNFHH, LCEPGOEFNCI, KANHHHBMFAL, GFMJHCGMEEC);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GDFACCLFDIE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	::System::Boolean DFKHHNOIFEK(::GDFACCLFDIE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + GDFACCLFDIE_DFKHHNOIFEK_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void LKDJFNMOMCJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_LKDJFNMOMCJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt64 CNJNGIHLLBA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_CNJNGIHLLBA_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	static ::GDFACCLFDIE OPFCLGJEHPD(::System::Int32 LNPNBPCNFHH)
	{
		return ((::GDFACCLFDIE(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_OPFCLGJEHPD_OFFSET))(LNPNBPCNFHH);
	}
	*/

	::System::String* NDMKFIEMIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_NDMKFIEMIJP_OFFSET))(this);
	}

	::System::Void FPNMKGHHEMD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_FPNMKGHHEMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_FAPABBJBLJK_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::GDFACCLFDIE GKPNOINEIOC(::System::String* AONNLBOJDED, ::System::Int32 GFMJHCGMEEC)
	{
		return ((::GDFACCLFDIE(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_GKPNOINEIOC_OFFSET))(AONNLBOJDED, GFMJHCGMEEC);
	}
	*/

	::Foundation::ViewObject::GroupMemberIdentifier DJMFHIMNDKK()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFACCLFDIE_DJMFHIMNDKK_OFFSET))(this);
	}

	/*
	static ::GDFACCLFDIE GKPNOINEIOC_1(::System::Int32 LCEPGOEFNCI, ::System::Int32 KANHHHBMFAL, ::System::Int32 GFMJHCGMEEC)
	{
		return ((::GDFACCLFDIE(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDFACCLFDIE_GKPNOINEIOC_1_OFFSET))(LCEPGOEFNCI, KANHHHBMFAL, GFMJHCGMEEC);
	}
	*/
};
