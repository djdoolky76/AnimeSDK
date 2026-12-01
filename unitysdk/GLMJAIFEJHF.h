#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoLayoutElementProcessor;
namespace MoleMole { class GradientColor; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLMJAIFEJHF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18888E40)
#define GLMJAIFEJHF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18888CC0)
#define GLMJAIFEJHF__CTOR_OFFSET UNITYSDK_OFFSET(0x18888E30)

inline static constexpr unsigned int GLMJAIFEJHF_TypeDefinitionIndex = 95248;

class GLMJAIFEJHF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::GradientColor* OLOAHCGOKFJ; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AGHGDDGPGCL; // 0x28
	::MonoLayoutElementProcessor* EPPIHAGFIBL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PPGHCGCBBCB; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMJAIFEJHF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLMJAIFEJHF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLMJAIFEJHF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
