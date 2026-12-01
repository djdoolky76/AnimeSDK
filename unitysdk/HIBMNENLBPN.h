#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIBMNENLBPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C70BA80)
#define HIBMNENLBPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C70B9B0)
#define HIBMNENLBPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C70B760)
#define HIBMNENLBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70BA70)

inline static constexpr unsigned int HIBMNENLBPN_TypeDefinitionIndex = 52030;

class HIBMNENLBPN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x18
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x30
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x38
	::UnityEngine::RectTransform* NPAHHNLCMGO; // 0x40
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x48
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x50
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CPJCFEANGIJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBMNENLBPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIBMNENLBPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBMNENLBPN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIBMNENLBPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
