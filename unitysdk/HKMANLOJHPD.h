#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HKMANLOJHPD_FALIJGFBLLG_OFFSET UNITYSDK_OFFSET(0x18A01700)
#define HKMANLOJHPD_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x18A016F0)
#define HKMANLOJHPD_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x18A016E0)
#define HKMANLOJHPD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18A01730)
#define HKMANLOJHPD_LDMBCFBDKLB_OFFSET UNITYSDK_OFFSET(0x18A01710)
#define HKMANLOJHPD_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x18A01720)
#define HKMANLOJHPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A01420)
#define HKMANLOJHPD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18A014A0)
#define HKMANLOJHPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A012B0)
#define HKMANLOJHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x18A01650)

inline static constexpr unsigned int HKMANLOJHPD_TypeDefinitionIndex = 77836;

class HKMANLOJHPD : public ::HMFKLNIKKFM
{
public:
	::EBCLJGKEICM* _CCACABEOGPB_k__BackingField; // 0x28
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMANLOJHPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKMANLOJHPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMANLOJHPD_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HKMANLOJHPD_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMANLOJHPD_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void FALIJGFBLLG(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + HKMANLOJHPD_FALIJGFBLLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* LDMBCFBDKLB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMANLOJHPD_LDMBCFBDKLB_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + HKMANLOJHPD_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMANLOJHPD_OOMHGIGLFKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMANLOJHPD_KKEIOLLBCJM_OFFSET))(this);
	}
};
