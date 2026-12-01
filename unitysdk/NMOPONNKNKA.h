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

#define NMOPONNKNKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF08C960)
#define NMOPONNKNKA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF08C890)
#define NMOPONNKNKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF08C640)
#define NMOPONNKNKA__CTOR_OFFSET UNITYSDK_OFFSET(0xF08C950)

inline static constexpr unsigned int NMOPONNKNKA_TypeDefinitionIndex = 76383;

class NMOPONNKNKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x18
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::RectTransform* NPAHHNLCMGO; // 0x30
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x38
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x40
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CPJCFEANGIJ; // 0x50
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x58
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOPONNKNKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMOPONNKNKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOPONNKNKA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMOPONNKNKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
