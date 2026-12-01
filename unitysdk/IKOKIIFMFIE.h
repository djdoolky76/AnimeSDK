#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define IKOKIIFMFIE_CFNLAACOOAB_OFFSET UNITYSDK_OFFSET(0x146F9EB0)
#define IKOKIIFMFIE_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x146F9E80)
#define IKOKIIFMFIE_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x146F9EA0)
#define IKOKIIFMFIE_OFNMNLELBFE_OFFSET UNITYSDK_OFFSET(0x146F9E90)
#define IKOKIIFMFIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146F9C30)
#define IKOKIIFMFIE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x146F9CB0)
#define IKOKIIFMFIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146F9AD0)
#define IKOKIIFMFIE__CTOR_OFFSET UNITYSDK_OFFSET(0x146F9DF0)

inline static constexpr unsigned int IKOKIIFMFIE_TypeDefinitionIndex = 52801;

class IKOKIIFMFIE : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28
	::EBCLJGKEICM* _ANPEHODFBMN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOKIIFMFIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_OOMHGIGLFKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void OFNMNLELBFE(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_OFNMNLELBFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* CFNLAACOOAB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOKIIFMFIE_CFNLAACOOAB_OFFSET))(this);
	}
};
