#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class ScrollRect; }

#define ICIFOPPPHHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16995520)
#define ICIFOPPPHHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16995440)
#define ICIFOPPPHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x16995510)

inline static constexpr unsigned int ICIFOPPPHHO_TypeDefinitionIndex = 47363;

class ICIFOPPPHHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MMDFHMJDMPH; // 0x18
	::UnityEngine::UI::ScrollRect* JOJHFIDJJPD; // 0x20
	::UnityEngine::GameObject* AJKJDBEFFBH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIFOPPPHHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICIFOPPPHHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICIFOPPPHHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
