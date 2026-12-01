#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define JNLJKIFEMDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A0B7750)
#define JNLJKIFEMDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A0B7640)
#define JNLJKIFEMDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A0B7340)
#define JNLJKIFEMDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B7740)

inline static constexpr unsigned int JNLJKIFEMDG_TypeDefinitionIndex = 49537;

class JNLJKIFEMDG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::UnityEngine::GameObject* BEBNBPPKCBO; // 0x20
	::UnityEngine::Transform* FHDOLDBGPPH; // 0x28
	::UnityEngine::Transform* OHEGGMDEHIK; // 0x30
	::UnityEngine::GameObject* KIPADFFFBKK; // 0x38
	::UnityEngine::UI::Text* GHOKNLCDGIE; // 0x40
	::UnityEngine::GameObject* AMOEKGHEMOJ; // 0x48
	::EBCLJGKEICM* HOJPLNIHALE; // 0x50
	::UnityEngine::Transform* HJLIELOAKDD; // 0x58
	::FBHGBBPGIDE* MDAEHADOLAK; // 0x60
	::UnityEngine::Transform* MCDDCIMJLCH; // 0x68
	::UnityEngine::UI::Button* OFBEMKLFCBD; // 0x70
	::UnityEngine::UI::Text* BFBCELLDLKG; // 0x78
	::UnityEngine::UI::Text* JJFKADCHHCJ; // 0x80
	::UnityEngine::Transform* PDAOKEDNOAN; // 0x88
	::UnityEngine::Transform* OBFEHPFEKCO; // 0x90
	::UnityEngine::GameObject* IKGJNDCLKFD; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLJKIFEMDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNLJKIFEMDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLJKIFEMDG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNLJKIFEMDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
