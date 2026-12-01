#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PIDHCNEBKHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1877DDF0)
#define PIDHCNEBKHJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1877DD20)
#define PIDHCNEBKHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1877DB00)
#define PIDHCNEBKHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1877DDE0)

inline static constexpr unsigned int PIDHCNEBKHJ_TypeDefinitionIndex = 53896;

class PIDHCNEBKHJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PABEGJDILDP; // 0x18
	::FBHGBBPGIDE* DFMBLNALDPD; // 0x20
	::JCDKDPFBJEG* OJHKLCLLDLL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x30
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* FGBPJBFBCLD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDHCNEBKHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIDHCNEBKHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDHCNEBKHJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIDHCNEBKHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
