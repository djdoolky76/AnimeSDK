#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define NDIMAHMMION_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137C64E0)
#define NDIMAHMMION_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137C63C0)
#define NDIMAHMMION_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137C60B0)
#define NDIMAHMMION__CTOR_OFFSET UNITYSDK_OFFSET(0x137C64D0)

inline static constexpr unsigned int NDIMAHMMION_TypeDefinitionIndex = 68559;

class NDIMAHMMION : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ANGNBBMCDFE; // 0x18
	::FBHGBBPGIDE* CFNONEAJEJD; // 0x20
	::FBHGBBPGIDE* IJHLAOKFKOC; // 0x28
	::UnityEngine::CanvasGroup* FIKFMAHJFEJ; // 0x30
	::EBCLJGKEICM* CCIABMKAJJI; // 0x38
	::JCDKDPFBJEG* JADIKNLPNCK; // 0x40
	::UnityEngine::UI::Text* DEFKIKAFCFN; // 0x48
	::UnityEngine::RectTransform* FMEBJKPAPFH; // 0x50
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x58
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x60
	::UnityEngine::GameObject* COINACFOCON; // 0x68
	::UnityEngine::UI::Text* LBANPBBOCMK; // 0x70
	::UnityEngine::RectTransform* DCEBMJNBDGI; // 0x78
	::UnityEngine::GameObject* INPJPMDMPML; // 0x80
	::FBHGBBPGIDE* AGEPDPFAEID; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIMAHMMION__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDIMAHMMION_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDIMAHMMION_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIMAHMMION_OOMHGIGLFKE_OFFSET))(this);
	}
};
