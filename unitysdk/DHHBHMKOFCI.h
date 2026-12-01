#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DHHBHMKOFCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142FFD30)
#define DHHBHMKOFCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142FFC70)
#define DHHBHMKOFCI__CTOR_OFFSET UNITYSDK_OFFSET(0x142FFD20)

inline static constexpr unsigned int DHHBHMKOFCI_TypeDefinitionIndex = 50822;

class DHHBHMKOFCI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HNDBIFDOIGB; // 0x18
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHHBHMKOFCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHHBHMKOFCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHHBHMKOFCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
