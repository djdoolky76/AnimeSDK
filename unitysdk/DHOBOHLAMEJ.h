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

#define DHOBOHLAMEJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144206A0)
#define DHOBOHLAMEJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x144205D0)
#define DHOBOHLAMEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14420380)
#define DHOBOHLAMEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14420690)

inline static constexpr unsigned int DHOBOHLAMEJ_TypeDefinitionIndex = 91652;

class DHOBOHLAMEJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NPAHHNLCMGO; // 0x18
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x20
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x28
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x40
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CPJCFEANGIJ; // 0x50
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x58
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOBOHLAMEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHOBOHLAMEJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHOBOHLAMEJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOBOHLAMEJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
