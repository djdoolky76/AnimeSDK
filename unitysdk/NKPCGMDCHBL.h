#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define NKPCGMDCHBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14EC50E0)
#define NKPCGMDCHBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14EC4F50)
#define NKPCGMDCHBL__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC50D0)

inline static constexpr unsigned int NKPCGMDCHBL_TypeDefinitionIndex = 43298;

class NKPCGMDCHBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* CDDJOBMNBLA; // 0x18
	::UnityEngine::GameObject* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x28
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x30
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x38
	::UnityEngine::GameObject* CGOOIPDICDP; // 0x40
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x48
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPCGMDCHBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKPCGMDCHBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKPCGMDCHBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
