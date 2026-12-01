#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUIDamageTMPEffect;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define GLBLIKMDLAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1170FBA0)
#define GLBLIKMDLAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1170FA90)
#define GLBLIKMDLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1170FB90)

inline static constexpr unsigned int GLBLIKMDLAI_TypeDefinitionIndex = 61118;

class GLBLIKMDLAI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OHBNOHKEEDF; // 0x18
	::UnityEngine::RectTransform* GLAIHHJFEHF; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::UnityEngine::Transform* KKDJNJDHJDJ; // 0x30
	::MonoUIDamageTMPEffect* DGFFEDJFJMB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLBLIKMDLAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBLIKMDLAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLBLIKMDLAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
