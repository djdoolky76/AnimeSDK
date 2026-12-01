#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KLIOONAEHGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180AC1A0)
#define KLIOONAEHGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180AC050)
#define KLIOONAEHGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180ABC90)
#define KLIOONAEHGP__CTOR_OFFSET UNITYSDK_OFFSET(0x180AC190)

inline static constexpr unsigned int KLIOONAEHGP_TypeDefinitionIndex = 78160;

class KLIOONAEHGP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OFFEOKJALMA; // 0x18
	::UnityEngine::GameObject* FFBDMAGLEIA; // 0x20
	::JCDKDPFBJEG* CHEJKPKFPAP; // 0x28
	::EBCLJGKEICM* ALAEHHCPEHN; // 0x30
	::FBHGBBPGIDE* APLJPFECJNF; // 0x38
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x40
	::UnityEngine::GameObject* IOLCINJHOBP; // 0x48
	::UnityEngine::GameObject* GBPMCFAMNEN; // 0x50
	::JCDKDPFBJEG* KODGEDAEDKL; // 0x58
	::PopText* GFKGJGNDEJN; // 0x60
	::UnityEngine::CanvasGroup* BPBGEDBKFKI; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x70
	::EBCLJGKEICM* KONKGGMHFNM; // 0x78
	::EBCLJGKEICM* IPIHBACHAHI; // 0x80
	::UnityEngine::CanvasGroup* MEFANJHKMDJ; // 0x88
	::JCDKDPFBJEG* AEGDAEAOOON; // 0x90
	::UnityEngine::CanvasGroup* DKGCCKPIKII; // 0x98
	::EBCLJGKEICM* CCIABMKAJJI; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* HMIOFFPNKEP; // 0xA8
	::UnityEngine::CanvasGroup* BBAIDGKBJNM; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIOONAEHGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLIOONAEHGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLIOONAEHGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIOONAEHGP_OOMHGIGLFKE_OFFSET))(this);
	}
};
