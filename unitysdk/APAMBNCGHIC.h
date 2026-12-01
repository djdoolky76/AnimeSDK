#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UICommonTimeCoolDownWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define APAMBNCGHIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19956DE0)
#define APAMBNCGHIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19956D30)
#define APAMBNCGHIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19956AE0)
#define APAMBNCGHIC__CTOR_OFFSET UNITYSDK_OFFSET(0x19956DD0)

inline static constexpr unsigned int APAMBNCGHIC_TypeDefinitionIndex = 94688;

class APAMBNCGHIC : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UICommonTimeCoolDownWidgetController*>* MHFIAJDAFDA; // 0x20
	::UnityEngine::GameObject* ENPOIPIJIKC; // 0x28
	::UnityEngine::GameObject* PKAIBAEPIBA; // 0x30
	::FBHGBBPGIDE* GAAFMDBEAKN; // 0x38
	::JCDKDPFBJEG* PHDOBPFOPIC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAMBNCGHIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APAMBNCGHIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APAMBNCGHIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAMBNCGHIC_OOMHGIGLFKE_OFFSET))(this);
	}
};
