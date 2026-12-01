#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define KMKPBLNHNPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183A6CD0)
#define KMKPBLNHNPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183A6BC0)
#define KMKPBLNHNPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183A69A0)
#define KMKPBLNHNPO__CTOR_OFFSET UNITYSDK_OFFSET(0x183A6CC0)

inline static constexpr unsigned int KMKPBLNHNPO_TypeDefinitionIndex = 83765;

class KMKPBLNHNPO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JHBMDLNNABN; // 0x18
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x20
	::UnityEngine::UI::Text* MLLJCEELIDA; // 0x28
	::UnityEngine::GameObject* DGLOAENFFPN; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38
	::EBCLJGKEICM* EHJJLCOBLID; // 0x40
	::FBHGBBPGIDE* CFDGAMEMNNJ; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKPBLNHNPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMKPBLNHNPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKPBLNHNPO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMKPBLNHNPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
