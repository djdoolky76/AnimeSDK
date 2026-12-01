#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MGGICHIJKFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20A665D0)
#define MGGICHIJKFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20A66420)
#define MGGICHIJKFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A66140)
#define MGGICHIJKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x20A665C0)

inline static constexpr unsigned int MGGICHIJKFC_TypeDefinitionIndex = 98820;

class MGGICHIJKFC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KMAJOLLNMNJ; // 0x18
	::FBHGBBPGIDE* PBKIJOHELLI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JJHJPPPPAHF; // 0x28
	::FBHGBBPGIDE* GCNMKJIAINC; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::RectTransform* KGALKFDFAGC; // 0x40
	::FBHGBBPGIDE* BDIJBKKLMIA; // 0x48
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JCBAMMCDGJA; // 0x58
	::FBHGBBPGIDE* AJGOODFOPEA; // 0x60
	::FBHGBBPGIDE* DJKHHFLNAPM; // 0x68
	::FBHGBBPGIDE* MDNFMFCAPEO; // 0x70
	::FBHGBBPGIDE* JHODIFMKLPD; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGGICHIJKFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGGICHIJKFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGGICHIJKFC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGGICHIJKFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
