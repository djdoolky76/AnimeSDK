#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define OCFAMLPMDDO_FALIJGFBLLG_OFFSET UNITYSDK_OFFSET(0x17A04A90)
#define OCFAMLPMDDO_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x17A04AB0)
#define OCFAMLPMDDO_LDMBCFBDKLB_OFFSET UNITYSDK_OFFSET(0x17A04AA0)
#define OCFAMLPMDDO_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x17A04A80)
#define OCFAMLPMDDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A04830)
#define OCFAMLPMDDO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17A048B0)
#define OCFAMLPMDDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A046D0)
#define OCFAMLPMDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17A049F0)

inline static constexpr unsigned int OCFAMLPMDDO_TypeDefinitionIndex = 50777;

class OCFAMLPMDDO : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28
	::EBCLJGKEICM* _CCACABEOGPB_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCFAMLPMDDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FALIJGFBLLG(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_FALIJGFBLLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_OOMHGIGLFKE_OFFSET))(this);
	}

	::EBCLJGKEICM* LDMBCFBDKLB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_LDMBCFBDKLB_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCFAMLPMDDO_PBHNDPLMOKE_OFFSET))(this);
	}
};
