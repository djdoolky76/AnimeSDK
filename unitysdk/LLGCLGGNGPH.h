#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define LLGCLGGNGPH_ABHBCCDMJEJ_OFFSET UNITYSDK_OFFSET(0x15D98B00)
#define LLGCLGGNGPH_DGBIEONFGGJ_OFFSET UNITYSDK_OFFSET(0x15D98AF0)
#define LLGCLGGNGPH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15D98990)
#define LLGCLGGNGPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D988F0)
#define LLGCLGGNGPH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D98A60)

inline static constexpr unsigned int LLGCLGGNGPH_TypeDefinitionIndex = 92605;

class LLGCLGGNGPH : public ::HMFKLNIKKFM
{
public:
	::MoleMole::UIGeneralButtonController* _IDBGNJHKPPJ_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGCLGGNGPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLGCLGGNGPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DGBIEONFGGJ(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + LLGCLGGNGPH_DGBIEONFGGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* ABHBCCDMJEJ()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGCLGGNGPH_ABHBCCDMJEJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGCLGGNGPH_PBHNDPLMOKE_OFFSET))(this);
	}
};
