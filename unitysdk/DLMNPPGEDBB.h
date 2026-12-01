#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DLMNPPGEDBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19654F80)
#define DLMNPPGEDBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19654DF0)
#define DLMNPPGEDBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19654A50)
#define DLMNPPGEDBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19654F70)

inline static constexpr unsigned int DLMNPPGEDBB_TypeDefinitionIndex = 43299;

class DLMNPPGEDBB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HPLFIKMKMNL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KEIJHBLKEBK; // 0x20
	::UnityEngine::RectTransform* FHMFJKEEGBN; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30
	::FBHGBBPGIDE* PEBMHBAGLDE; // 0x38
	::UnityEngine::RectTransform* ENKJIICEONK; // 0x40
	::FBHGBBPGIDE* KHHBNCJNJCE; // 0x48
	::UnityEngine::RectTransform* JCEJBEAODCM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HKDNAGGCCDM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PPLBOODANAL; // 0x60
	::FBHGBBPGIDE* OGBHMDOJFMG; // 0x68
	::UnityEngine::RectTransform* CBFEPCOGPBC; // 0x70
	::FBHGBBPGIDE* LGFBECJFDDH; // 0x78
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x80
	::UnityEngine::RectTransform* MJMOGKNLGMH; // 0x88
	::UnityEngine::RectTransform* PCAIGFAPMNF; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x98
	::UnityEngine::RectTransform* CDANCOGOPPF; // 0xA0
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0xA8
	::EBCLJGKEICM* JNLMAKNBPLP; // 0xB0
	::UnityEngine::RectTransform* GFJEFAEMHMB; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMNPPGEDBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLMNPPGEDBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLMNPPGEDBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMNPPGEDBB_OOMHGIGLFKE_OFFSET))(this);
	}
};
