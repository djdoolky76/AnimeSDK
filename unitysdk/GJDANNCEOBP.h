#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GJDANNCEOBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12DA11B0)
#define GJDANNCEOBP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12DA10B0)
#define GJDANNCEOBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12DA0E20)
#define GJDANNCEOBP__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA11A0)

inline static constexpr unsigned int GJDANNCEOBP_TypeDefinitionIndex = 81702;

class GJDANNCEOBP : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x20
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x28
	::MoleMole::UIGeneralButtonController* ENJMMILOCHL; // 0x30
	::FBHGBBPGIDE* BMKJAEOPACF; // 0x38
	::FBHGBBPGIDE* POFKHOODFPA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x48
	::EBCLJGKEICM* JFHNNBFJGKG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MGBHABCDMJI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDANNCEOBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJDANNCEOBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJDANNCEOBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDANNCEOBP_OOMHGIGLFKE_OFFSET))(this);
	}
};
