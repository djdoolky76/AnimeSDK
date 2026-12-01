#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PKOAPBNONNA_DHBMIDNOGKN_OFFSET UNITYSDK_OFFSET(0x1C1A9360)
#define PKOAPBNONNA_JKMJGELDGDE_OFFSET UNITYSDK_OFFSET(0x1C1A9350)
#define PKOAPBNONNA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C1A9170)
#define PKOAPBNONNA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1C1A91F0)
#define PKOAPBNONNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1A9030)
#define PKOAPBNONNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A92C0)

inline static constexpr unsigned int PKOAPBNONNA_TypeDefinitionIndex = 76252;

class PKOAPBNONNA : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* _LPNFJDDIADJ_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOAPBNONNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKOAPBNONNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOAPBNONNA_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOAPBNONNA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void JKMJGELDGDE(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + PKOAPBNONNA_JKMJGELDGDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* DHBMIDNOGKN()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOAPBNONNA_DHBMIDNOGKN_OFFSET))(this);
	}
};
