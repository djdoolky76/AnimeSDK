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

#define DFIMGGLLPPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B9B040)
#define DFIMGGLLPPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B9AF70)
#define DFIMGGLLPPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B9AD50)
#define DFIMGGLLPPF__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9B030)

inline static constexpr unsigned int DFIMGGLLPPF_TypeDefinitionIndex = 47084;

class DFIMGGLLPPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x28
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x30
	::MoleMole::MonoGamepadSelectable* LADGAIJMAAD; // 0x38
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x40
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x48
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIMGGLLPPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFIMGGLLPPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIMGGLLPPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFIMGGLLPPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
