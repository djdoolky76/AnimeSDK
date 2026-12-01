#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EODBCHJMJPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x171A37A0)
#define EODBCHJMJPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x171A3630)
#define EODBCHJMJPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171A32B0)
#define EODBCHJMJPF__CTOR_OFFSET UNITYSDK_OFFSET(0x171A3790)

inline static constexpr unsigned int EODBCHJMJPF_TypeDefinitionIndex = 96114;

class EODBCHJMJPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JPFJBIMDDPM; // 0x28
	::UnityEngine::Transform* HPEOGEOCOJE; // 0x30
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x38
	::EBCLJGKEICM* OCEDJBNONGB; // 0x40
	::UnityEngine::Transform* JKFOIGCIODM; // 0x48
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x50
	::FBHGBBPGIDE* LDBDEAGHLGI; // 0x58
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x60
	::FBHGBBPGIDE* NNBADGAKDJF; // 0x68
	::UnityEngine::Transform* NJLHLFNNHDH; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* BDALMINFDKO; // 0x78
	::MoleMole::NotificationBadgeEx* HPJIGFPBNIJ; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* MBBOEMIEBNJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* FMFJABDOKJP; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* EAPNHOLBJIK; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* IGEBFPAMLEA; // 0xA8
	::EBCLJGKEICM* DNKBAEGOLJE; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODBCHJMJPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EODBCHJMJPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODBCHJMJPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EODBCHJMJPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
