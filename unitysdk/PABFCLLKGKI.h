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

#define PABFCLLKGKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A4F760)
#define PABFCLLKGKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A4F600)
#define PABFCLLKGKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A4F3A0)
#define PABFCLLKGKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17A4F750)

inline static constexpr unsigned int PABFCLLKGKI_TypeDefinitionIndex = 52824;

class PABFCLLKGKI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x18
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x30
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x38
	::UnityEngine::GameObject* JDFLPOOOLDO; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x50
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x58
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PABFCLLKGKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PABFCLLKGKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PABFCLLKGKI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PABFCLLKGKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
