#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMainCitySwitchRoleSwitchPanelWidgetController; }
namespace MoleMole { class UIMainCitySwitchRoleTimePanelWidgetController; }
namespace MoleMole { class UIPlayerSkinSwitchWidgetController; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;

#define OOFANNCHDKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116C8D80)
#define OOFANNCHDKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116C8C60)
#define OOFANNCHDKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116C8950)
#define OOFANNCHDKP__CTOR_OFFSET UNITYSDK_OFFSET(0x116C8D70)

inline static constexpr unsigned int OOFANNCHDKP_TypeDefinitionIndex = 82240;

class OOFANNCHDKP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIPlayerSkinSwitchWidgetController*>* KKBKIHFFLCJ; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::JCDKDPFBJEG* BDCKBGGPPNP; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIMainCitySwitchRoleTimePanelWidgetController*>* BDDIHAJMJED; // 0x30
	::UnityEngine::Transform* IINPCMKAFHH; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIMainCitySwitchRoleSwitchPanelWidgetController*>* HFJMGLOGGOM; // 0x40
	::JCDKDPFBJEG* ILHPIPEFLBC; // 0x48
	::MoleMole::NotificationBadgeEx* BJGHPHPJGHM; // 0x50
	::EBCLJGKEICM* IONDFHEJMDK; // 0x58
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFANNCHDKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFANNCHDKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFANNCHDKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFANNCHDKP_OOMHGIGLFKE_OFFSET))(this);
	}
};
