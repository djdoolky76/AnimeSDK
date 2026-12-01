#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define MNDLIEKGGFJ_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x14F81D60)
#define MNDLIEKGGFJ_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x14F81D70)
#define MNDLIEKGGFJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14F81C00)
#define MNDLIEKGGFJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F81B60)
#define MNDLIEKGGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F81CD0)

inline static constexpr unsigned int MNDLIEKGGFJ_TypeDefinitionIndex = 80723;

class MNDLIEKGGFJ : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDLIEKGGFJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNDLIEKGGFJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDLIEKGGFJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDLIEKGGFJ_IDJIPBGKGCM_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + MNDLIEKGGFJ_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
