#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class PopEffect;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define MCHPJALNIMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F450D0)
#define MCHPJALNIMJ_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x14F45030)
#define MCHPJALNIMJ_KOOODCPKGNI_OFFSET UNITYSDK_OFFSET(0x14F44CE0)
#define MCHPJALNIMJ_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x14F44F70)
#define MCHPJALNIMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F44ED0)
#define MCHPJALNIMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F449D0)
#define MCHPJALNIMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14F45020)

inline static constexpr unsigned int MCHPJALNIMJ_TypeDefinitionIndex = 53580;

class MCHPJALNIMJ : public ::NCDBOLPGMJP
{
public:
	::PopEffect* GHOKNLCDGIE; // 0x18
	::EBCLJGKEICM* FBKHHHBOJLD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GFKGJGNDEJN; // 0x28
	::EBCLJGKEICM* GMIPHDJOECL; // 0x30
	::JCDKDPFBJEG* EGGLHGBFLEH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PMDECKNMEGC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MLNNKOPGHMO; // 0x48
	::JCDKDPFBJEG* NMCKFFMCHFG; // 0x50
	::UnityEngine::RectTransform* LBEELLADHAC; // 0x58
	::MonoUITableScrollV2* JLIFGDCCJDG; // 0x60
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HBJPPJDGFPD; // 0x68
	::UnityEngine::GameObject* GGPJHEIEGEK; // 0x70
	::JCDKDPFBJEG* CKOGAMELFBD; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* OPBAJIHPPPA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* POEKLCIGIPL; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* HMOMDBLAGBN; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCHPJALNIMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCHPJALNIMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + MCHPJALNIMJ_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* KOOODCPKGNI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCHPJALNIMJ_KOOODCPKGNI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + MCHPJALNIMJ_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCHPJALNIMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCHPJALNIMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
