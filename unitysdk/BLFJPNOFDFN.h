#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UINewbieGuideMissionLockedRewardItemRowWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define BLFJPNOFDFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18347200)
#define BLFJPNOFDFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18347100)
#define BLFJPNOFDFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18346F10)
#define BLFJPNOFDFN__CTOR_OFFSET UNITYSDK_OFFSET(0x183471F0)

inline static constexpr unsigned int BLFJPNOFDFN_TypeDefinitionIndex = 48978;

class BLFJPNOFDFN : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideMissionLockedRewardItemRowWidgetController*>* AMDNDDOKIBN; // 0x20
	::MoleMole::MonoGamepadSpaceList* JOPANJDPIOH; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideMissionLockedRewardItemRowWidgetController*>* BCDOAHEPDOE; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideMissionLockedRewardItemRowWidgetController*>* BIBJECEMLEG; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideMissionLockedRewardItemRowWidgetController*>* LCCHPEJAPJE; // 0x40
	::MoleMole::UIGeneralButtonController* CPCBOOEANBO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFJPNOFDFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLFJPNOFDFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFJPNOFDFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLFJPNOFDFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
