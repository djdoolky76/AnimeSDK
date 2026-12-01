#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define PAEADIOBBED_FALIJGFBLLG_OFFSET UNITYSDK_OFFSET(0x1B8A7F80)
#define PAEADIOBBED_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x1B8A7F60)
#define PAEADIOBBED_LDMBCFBDKLB_OFFSET UNITYSDK_OFFSET(0x1B8A7F70)
#define PAEADIOBBED_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x1B8A7F90)
#define PAEADIOBBED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B8A7D10)
#define PAEADIOBBED_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1B8A7D90)
#define PAEADIOBBED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8A7BB0)
#define PAEADIOBBED__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8A7ED0)

inline static constexpr unsigned int PAEADIOBBED_TypeDefinitionIndex = 77085;

class PAEADIOBBED : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28
	::EBCLJGKEICM* _CCACABEOGPB_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEADIOBBED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAEADIOBBED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEADIOBBED_IDJIPBGKGCM_OFFSET))(this);
	}

	::EBCLJGKEICM* LDMBCFBDKLB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEADIOBBED_LDMBCFBDKLB_OFFSET))(this);
	}

	::System::Void FALIJGFBLLG(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + PAEADIOBBED_FALIJGFBLLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEADIOBBED_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + PAEADIOBBED_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAEADIOBBED_PBHNDPLMOKE_OFFSET))(this);
	}
};
