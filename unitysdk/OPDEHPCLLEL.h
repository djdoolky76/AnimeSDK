#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define OPDEHPCLLEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148CBC60)
#define OPDEHPCLLEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x148CBB50)
#define OPDEHPCLLEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148CB8A0)
#define OPDEHPCLLEL__CTOR_OFFSET UNITYSDK_OFFSET(0x148CBC50)

inline static constexpr unsigned int OPDEHPCLLEL_TypeDefinitionIndex = 54304;

class OPDEHPCLLEL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::GameObject* OIPDANJEMGJ; // 0x20
	::UnityEngine::UI::Text* OGEFGDLEJBA; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::GameObject* LJLAHCMDKAJ; // 0x38
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x48
	::UnityEngine::GameObject* LCOMJCIEKGK; // 0x50
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x58
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x60
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x68
	::UnityEngine::GameObject* KKGNELGHELL; // 0x70
	::FBHGBBPGIDE* KOJAAINIAND; // 0x78
	::UnityEngine::GameObject* NBPOOADELLC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDEHPCLLEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPDEHPCLLEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPDEHPCLLEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPDEHPCLLEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
