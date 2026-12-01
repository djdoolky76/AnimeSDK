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

#define GKPHNDPLKLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12DB3440)
#define GKPHNDPLKLO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12DB3370)
#define GKPHNDPLKLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12DB3150)
#define GKPHNDPLKLO__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB3430)

inline static constexpr unsigned int GKPHNDPLKLO_TypeDefinitionIndex = 42765;

class GKPHNDPLKLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x18
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x20
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x28
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x30
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x38
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x40
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPHNDPLKLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKPHNDPLKLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPHNDPLKLO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKPHNDPLKLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
