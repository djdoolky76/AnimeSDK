#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Button; }

#define PNEFOIOPIFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1E17F730)
#define PNEFOIOPIFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1E17F650)
#define PNEFOIOPIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E17F720)

inline static constexpr unsigned int PNEFOIOPIFH_TypeDefinitionIndex = 62141;

class PNEFOIOPIFH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LICIFODEENP; // 0x18
	::UnityEngine::UI::Button* KKNENPOHNIM; // 0x20
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNEFOIOPIFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNEFOIOPIFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNEFOIOPIFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
