#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define PLLNKMBPIFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A9EA70)
#define PLLNKMBPIFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A9E920)
#define PLLNKMBPIFP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9EA60)

inline static constexpr unsigned int PLLNKMBPIFP_TypeDefinitionIndex = 76794;

class PLLNKMBPIFP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IEIMNFILEHE; // 0x18
	::UnityEngine::GameObject* DGJNNKFIGNH; // 0x20
	::UnityEngine::RectTransform* KKDJNJDHJDJ; // 0x28
	::UnityEngine::GameObject* MJOJFMMFFBG; // 0x30
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLNKMBPIFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLLNKMBPIFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLLNKMBPIFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
