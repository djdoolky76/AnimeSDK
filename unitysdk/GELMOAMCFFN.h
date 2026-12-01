#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GELMOAMCFFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C9D400)
#define GELMOAMCFFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C9D290)
#define GELMOAMCFFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C9CF10)
#define GELMOAMCFFN__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9D3F0)

inline static constexpr unsigned int GELMOAMCFFN_TypeDefinitionIndex = 73080;

class GELMOAMCFFN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IGEBFPAMLEA; // 0x18
	::EBCLJGKEICM* DNKBAEGOLJE; // 0x20
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CDEAOJDKMJD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BDALMINFDKO; // 0x40
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x48
	::FBHGBBPGIDE* NNBADGAKDJF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x58
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x60
	::EBCLJGKEICM* OCEDJBNONGB; // 0x68
	::UnityEngine::Transform* NJLHLFNNHDH; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FMFJABDOKJP; // 0x78
	::FBHGBBPGIDE* LDBDEAGHLGI; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* JPFJBIMDDPM; // 0x88
	::UnityEngine::Transform* JKFOIGCIODM; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* MBBOEMIEBNJ; // 0x98
	::UnityEngine::Transform* HPEOGEOCOJE; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* EAPNHOLBJIK; // 0xA8
	::UnityEngine::Transform* PMEMCLNHDJD; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELMOAMCFFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GELMOAMCFFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELMOAMCFFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GELMOAMCFFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
