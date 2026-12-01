#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ContentSizeFitter; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define IOEBCIBIOAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A15E850)
#define IOEBCIBIOAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A15E6E0)
#define IOEBCIBIOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A15E840)

inline static constexpr unsigned int IOEBCIBIOAC_TypeDefinitionIndex = 51821;

class IOEBCIBIOAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KCAFFGIOGOD; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::Transform* KMPPKHPBMEB; // 0x28
	::UnityEngine::UI::GridLayoutGroup* MFGNLADMKFA; // 0x30
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x38
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x40
	::UnityEngine::UI::ContentSizeFitter* CMLDGMKNHBF; // 0x48
	::UnityEngine::UI::Extension::UITabButtonGroup* JDOGHNBBMJO; // 0x50
	::UnityEngine::UI::VerticalLayoutGroup* MBMGINKLBPP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEBCIBIOAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOEBCIBIOAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOEBCIBIOAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
