#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMainCitySwitchRoleSwitchPanelWidgetController; }
namespace MoleMole { class UIMainCitySwitchRoleTimePanelWidgetController; }
namespace MoleMole { class UIPlayerSkinSwitchWidgetController; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define JBCGMFOLNIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C08910)
#define JBCGMFOLNIM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C08810)
#define JBCGMFOLNIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C08580)
#define JBCGMFOLNIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C08900)

inline static constexpr unsigned int JBCGMFOLNIM_TypeDefinitionIndex = 71550;

class JBCGMFOLNIM : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIMainCitySwitchRoleTimePanelWidgetController*>* BDDIHAJMJED; // 0x18
	::JCDKDPFBJEG* BDCKBGGPPNP; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIMainCitySwitchRoleSwitchPanelWidgetController*>* HFJMGLOGGOM; // 0x28
	::JCDKDPFBJEG* ILHPIPEFLBC; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIPlayerSkinSwitchWidgetController*>* KKBKIHFFLCJ; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCGMFOLNIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBCGMFOLNIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBCGMFOLNIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCGMFOLNIM_OOMHGIGLFKE_OFFSET))(this);
	}
};
