#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define FGAMGLPKDIL_FALIJGFBLLG_OFFSET UNITYSDK_OFFSET(0x15727390)
#define FGAMGLPKDIL_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x157273A0)
#define FGAMGLPKDIL_LDMBCFBDKLB_OFFSET UNITYSDK_OFFSET(0x15727380)
#define FGAMGLPKDIL_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x15727370)
#define FGAMGLPKDIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15727120)
#define FGAMGLPKDIL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x157271A0)
#define FGAMGLPKDIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15726FC0)
#define FGAMGLPKDIL__CTOR_OFFSET UNITYSDK_OFFSET(0x157272E0)

inline static constexpr unsigned int FGAMGLPKDIL_TypeDefinitionIndex = 74810;

class FGAMGLPKDIL : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28
	::EBCLJGKEICM* _CCACABEOGPB_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMGLPKDIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* LDMBCFBDKLB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_LDMBCFBDKLB_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void FALIJGFBLLG(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_FALIJGFBLLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMGLPKDIL_PBHNDPLMOKE_OFFSET))(this);
	}
};
