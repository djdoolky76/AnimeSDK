#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define ANGFHMDBPLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16523BD0)
#define ANGFHMDBPLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16523AE0)
#define ANGFHMDBPLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16523950)
#define ANGFHMDBPLI__CTOR_OFFSET UNITYSDK_OFFSET(0x16523BC0)

inline static constexpr unsigned int ANGFHMDBPLI_TypeDefinitionIndex = 80844;

class ANGFHMDBPLI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x18
	::UnityEngine::GameObject* AHCMIFLIAOM; // 0x20
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x28
	::UnityEngine::UI::Text* AANGAEDBICD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGFHMDBPLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANGFHMDBPLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGFHMDBPLI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANGFHMDBPLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
