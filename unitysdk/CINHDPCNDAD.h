#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define CINHDPCNDAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x215911B0)
#define CINHDPCNDAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x215910C0)
#define CINHDPCNDAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21590F00)
#define CINHDPCNDAD__CTOR_OFFSET UNITYSDK_OFFSET(0x215911A0)

inline static constexpr unsigned int CINHDPCNDAD_TypeDefinitionIndex = 100610;

class CINHDPCNDAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x18
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* PEMGDHGDJGK; // 0x28
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::GameObject* POLOLOGJOAI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINHDPCNDAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CINHDPCNDAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CINHDPCNDAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINHDPCNDAD_OOMHGIGLFKE_OFFSET))(this);
	}
};
