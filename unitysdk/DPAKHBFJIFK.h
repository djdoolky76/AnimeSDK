#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DPAKHBFJIFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BD8E30)
#define DPAKHBFJIFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BD8D20)
#define DPAKHBFJIFK__CTOR_OFFSET UNITYSDK_OFFSET(0x15BD8E20)

inline static constexpr unsigned int DPAKHBFJIFK_TypeDefinitionIndex = 39762;

class DPAKHBFJIFK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* LLKLJJLNDLK; // 0x18
	::UnityEngine::Animation* DNLCFDAOAMI; // 0x20
	::UnityEngine::GameObject* GLMLPHGGONL; // 0x28
	::UnityEngine::GameObject* GCIHGGIDOHC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LIHBMDILNOL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAKHBFJIFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPAKHBFJIFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPAKHBFJIFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
