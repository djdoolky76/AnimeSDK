#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ContentSizeFitter; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define EGIMHPGLNPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CEA000)
#define EGIMHPGLNPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CE9E60)
#define EGIMHPGLNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE9FF0)

inline static constexpr unsigned int EGIMHPGLNPB_TypeDefinitionIndex = 93050;

class EGIMHPGLNPB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KHANFGMKLAJ; // 0x18
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x20
	::UnityEngine::UI::Extension::UITabButtonGroup* JDOGHNBBMJO; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::RectTransform* KCAFFGIOGOD; // 0x38
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x40
	::UnityEngine::UI::GridLayoutGroup* MFGNLADMKFA; // 0x48
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x50
	::UnityEngine::UI::VerticalLayoutGroup* MBMGINKLBPP; // 0x58
	::UnityEngine::UI::ContentSizeFitter* CMLDGMKNHBF; // 0x60
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIMHPGLNPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGIMHPGLNPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGIMHPGLNPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
