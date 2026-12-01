#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define PIJELGHMOIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E654A0)
#define PIJELGHMOIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E65340)
#define PIJELGHMOIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E650E0)
#define PIJELGHMOIF__CTOR_OFFSET UNITYSDK_OFFSET(0x18E65490)

inline static constexpr unsigned int PIJELGHMOIF_TypeDefinitionIndex = 53677;

class PIJELGHMOIF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x18
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x20
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x28
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x40
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x48
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x50
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x58
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJELGHMOIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIJELGHMOIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJELGHMOIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIJELGHMOIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
