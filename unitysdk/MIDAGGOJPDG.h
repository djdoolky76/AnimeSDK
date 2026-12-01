#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MIDAGGOJPDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DE0110)
#define MIDAGGOJPDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DE0040)
#define MIDAGGOJPDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DDFE90)
#define MIDAGGOJPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE0100)

inline static constexpr unsigned int MIDAGGOJPDG_TypeDefinitionIndex = 84647;

class MIDAGGOJPDG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x20
	::UnityEngine::GameObject* CGOOIPDICDP; // 0x28
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x30
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x38
	::UnityEngine::Animation* DBFICCFPEPG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDAGGOJPDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIDAGGOJPDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDAGGOJPDG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIDAGGOJPDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
