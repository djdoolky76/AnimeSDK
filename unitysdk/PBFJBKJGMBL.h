#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }

#define PBFJBKJGMBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15059250)
#define PBFJBKJGMBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x150590F0)
#define PBFJBKJGMBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15059240)

inline static constexpr unsigned int PBFJBKJGMBL_TypeDefinitionIndex = 42125;

class PBFJBKJGMBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KNKMEJELIIC; // 0x18
	::UnityEngine::GameObject* BJDHFKHMCDJ; // 0x20
	::UnityEngine::GameObject* IOLKAMCGACH; // 0x28
	::UnityEngine::RectTransform* IBEOMMGANEL; // 0x30
	::UnityEngine::UI::VerticalLayoutGroup* JFGKDIIJABN; // 0x38
	::MonoUITableScrollV2* FLHGEKAKGKD; // 0x40
	::UnityEngine::GameObject* AIIOCNELEOP; // 0x48
	::UnityEngine::UI::GridLayoutGroup* OPGKLACEGFM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFJBKJGMBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBFJBKJGMBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBFJBKJGMBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
