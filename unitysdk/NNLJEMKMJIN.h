#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NNLJEMKMJIN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12023E70)
#define NNLJEMKMJIN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12023D00)
#define NNLJEMKMJIN__CTOR_OFFSET UNITYSDK_OFFSET(0x12023E60)

inline static constexpr unsigned int NNLJEMKMJIN_TypeDefinitionIndex = 50208;

class NNLJEMKMJIN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x18
	::UnityEngine::GameObject* ENOABPMEECK; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::ShaderAniHelp* ECAFCIKKLGI; // 0x30
	::UnityEngine::RectTransform* GFGGDMNOAKH; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::UnityEngine::GameObject* FMKAFJHCBMF; // 0x48
	::UnityEngine::GameObject* DLAPGEDFGJE; // 0x50
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLJEMKMJIN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNLJEMKMJIN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNLJEMKMJIN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
