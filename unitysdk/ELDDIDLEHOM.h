#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ELDDIDLEHOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B8D8B0)
#define ELDDIDLEHOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B8D6D0)
#define ELDDIDLEHOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B8D300)
#define ELDDIDLEHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8D8A0)

inline static constexpr unsigned int ELDDIDLEHOM_TypeDefinitionIndex = 54630;

class ELDDIDLEHOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PNHAKGEKMKN; // 0x28
	::FBHGBBPGIDE* MJCAOKMLBIH; // 0x30
	::EBCLJGKEICM* MGBGFBHMAJK; // 0x38
	::UnityEngine::RectTransform* ICFJMGMEBKM; // 0x40
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x48
	::FBHGBBPGIDE* BFOPNLJKIPN; // 0x50
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JHJBDKBJOAB; // 0x68
	::FBHGBBPGIDE* EJADJOKKDAD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NLJOFMIOAJH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x80
	::UnityEngine::RectTransform* NNJAGPCNPKP; // 0x88
	::EBCLJGKEICM* CIKAIMGFJIJ; // 0x90
	::FBHGBBPGIDE* CFDGAMEMNNJ; // 0x98
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* CHBLGDCKDAP; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* BHNLJAOJEAN; // 0xB8
	::FBHGBBPGIDE* HCOMDOFFPPP; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDDIDLEHOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELDDIDLEHOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDDIDLEHOM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ELDDIDLEHOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
