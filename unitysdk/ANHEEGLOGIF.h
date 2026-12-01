#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define ANHEEGLOGIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE8F0A0)
#define ANHEEGLOGIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE8EFD0)
#define ANHEEGLOGIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE8ED90)
#define ANHEEGLOGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8F090)

inline static constexpr unsigned int ANHEEGLOGIF_TypeDefinitionIndex = 83927;

class ANHEEGLOGIF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x18
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x20
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x28
	::UnityEngine::GameObject* IIAGFNGPAAI; // 0x30
	::UnityEngine::UI::Text* HAHLHMINBPG; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::UI::Text* PCMLBGDFFMO; // 0x48
	::UnityEngine::UI::Text* MFKPMIDBILG; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* PPJDMLDBGDM; // 0x60
	::MoleMole::MonoGamepadSelectable* LNFIPAKBEOA; // 0x68
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEGLOGIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANHEEGLOGIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANHEEGLOGIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEGLOGIF_OOMHGIGLFKE_OFFSET))(this);
	}
};
