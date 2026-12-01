#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HLEFKDIDEEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160101A0)
#define HLEFKDIDEEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160100B0)
#define HLEFKDIDEEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1600FE90)
#define HLEFKDIDEEP__CTOR_OFFSET UNITYSDK_OFFSET(0x16010190)

inline static constexpr unsigned int HLEFKDIDEEP_TypeDefinitionIndex = 44206;

class HLEFKDIDEEP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* CKAJENFIJCN; // 0x18
	::FBHGBBPGIDE* EMIGNONPLGL; // 0x20
	::UnityEngine::GameObject* GKMFONFJEEM; // 0x28
	::FBHGBBPGIDE* PADEFEDLPHA; // 0x30
	::UnityEngine::GameObject* CKCIMOLHAOG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HIOJMFDEDGE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* INDHGBKALJD; // 0x50
	::UnityEngine::GameObject* NNGNMOOOEJH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEFKDIDEEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLEFKDIDEEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEFKDIDEEP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLEFKDIDEEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
