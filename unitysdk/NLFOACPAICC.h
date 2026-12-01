#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIBallGameIconCardRow02WidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NLFOACPAICC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x217573B0)
#define NLFOACPAICC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x21757240)
#define NLFOACPAICC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21756F60)
#define NLFOACPAICC__CTOR_OFFSET UNITYSDK_OFFSET(0x217573A0)

inline static constexpr unsigned int NLFOACPAICC_TypeDefinitionIndex = 99049;

class NLFOACPAICC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::RectTransform* LACCMNJFJMA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIBallGameIconCardRow02WidgetController*>* IHLFAAEMGKL; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::JCDKDPFBJEG* MDBKAPMJEML; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIBallGameIconCardRow02WidgetController*>* DMKHPBJMNLI; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIBallGameIconCardRow02WidgetController*>* KOGGAHNPHHD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIBallGameIconCardRow02WidgetController*>* GAECOKPHMDP; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIBallGameIconCardRow02WidgetController*>* BKEAGPGMENF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFOACPAICC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLFOACPAICC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFOACPAICC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLFOACPAICC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
