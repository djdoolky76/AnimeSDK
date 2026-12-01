#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define FOKEGDGJGPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x21592130)
#define FOKEGDGJGPB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x21592040)
#define FOKEGDGJGPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21591EA0)
#define FOKEGDGJGPB__CTOR_OFFSET UNITYSDK_OFFSET(0x21592120)

inline static constexpr unsigned int FOKEGDGJGPB_TypeDefinitionIndex = 100607;

class FOKEGDGJGPB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x18
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x20
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::FBHGBBPGIDE* PEMGDHGDJGK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKEGDGJGPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOKEGDGJGPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOKEGDGJGPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKEGDGJGPB_OOMHGIGLFKE_OFFSET))(this);
	}
};
