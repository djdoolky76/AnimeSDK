#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AKMAGBOBICB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13825930)
#define AKMAGBOBICB_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x138259D0)
#define AKMAGBOBICB_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x138258B0)
#define AKMAGBOBICB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13825810)
#define AKMAGBOBICB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138255E0)
#define AKMAGBOBICB__CTOR_OFFSET UNITYSDK_OFFSET(0x13825920)

inline static constexpr unsigned int AKMAGBOBICB_TypeDefinitionIndex = 46046;

class AKMAGBOBICB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PAHMMOMNIFE; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x38
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x40
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x48
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x58
	::UnityEngine::GameObject* HKBKKHFNCOD; // 0x60
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMAGBOBICB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKMAGBOBICB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + AKMAGBOBICB_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKMAGBOBICB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + AKMAGBOBICB_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMAGBOBICB_OOMHGIGLFKE_OFFSET))(this);
	}
};
