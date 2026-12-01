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
namespace UnityEngine::UI::Extension { class UISpriteNumPanel; }

#define BHNBPHBBPHM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x216E3990)
#define BHNBPHBBPHM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x216E3830)
#define BHNBPHBBPHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x216E3570)
#define BHNBPHBBPHM__CTOR_OFFSET UNITYSDK_OFFSET(0x216E3980)

inline static constexpr unsigned int BHNBPHBBPHM_TypeDefinitionIndex = 100573;

class BHNBPHBBPHM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x18
	::EBCLJGKEICM* EIHPOMBIILH; // 0x20
	::FBHGBBPGIDE* KEHIAMIBNEJ; // 0x28
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x30
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x38
	::UnityEngine::GameObject* IELKOIIAIBL; // 0x40
	::UnityEngine::GameObject* HGJMPNAOMLK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x60
	::UnityEngine::UI::Extension::UISpriteNumPanel* BJAEJJGNAMM; // 0x68
	::UnityEngine::GameObject* LJAHKIJEKLA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JIMBMCCDIDG; // 0x78
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNBPHBBPHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHNBPHBBPHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHNBPHBBPHM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNBPHBBPHM_OOMHGIGLFKE_OFFSET))(this);
	}
};
