#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define CIJAOINOKKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142BDE10)
#define CIJAOINOKKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142BDD20)
#define CIJAOINOKKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142BDB80)
#define CIJAOINOKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x142BDE00)

inline static constexpr unsigned int CIJAOINOKKI_TypeDefinitionIndex = 93357;

class CIJAOINOKKI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x30
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJAOINOKKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIJAOINOKKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIJAOINOKKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJAOINOKKI_OOMHGIGLFKE_OFFSET))(this);
	}
};
