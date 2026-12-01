#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define MHJFPOFBGDA_FALIJGFBLLG_OFFSET UNITYSDK_OFFSET(0x14DE8A90)
#define MHJFPOFBGDA_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x14DE8AB0)
#define MHJFPOFBGDA_LDMBCFBDKLB_OFFSET UNITYSDK_OFFSET(0x14DE8A80)
#define MHJFPOFBGDA_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x14DE8AA0)
#define MHJFPOFBGDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DE8830)
#define MHJFPOFBGDA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14DE88B0)
#define MHJFPOFBGDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DE86D0)
#define MHJFPOFBGDA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DE89F0)

inline static constexpr unsigned int MHJFPOFBGDA_TypeDefinitionIndex = 76256;

class MHJFPOFBGDA : public ::HMFKLNIKKFM
{
public:
	::EBCLJGKEICM* _CCACABEOGPB_k__BackingField; // 0x28
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJFPOFBGDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::EBCLJGKEICM* LDMBCFBDKLB()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_LDMBCFBDKLB_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void FALIJGFBLLG(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_FALIJGFBLLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJFPOFBGDA_IDJIPBGKGCM_OFFSET))(this);
	}
};
