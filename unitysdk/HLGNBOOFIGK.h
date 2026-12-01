#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HLGNBOOFIGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20BEB2B0)
#define HLGNBOOFIGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20BEB020)
#define HLGNBOOFIGK__CTOR_OFFSET UNITYSDK_OFFSET(0x20BEB2A0)

inline static constexpr unsigned int HLGNBOOFIGK_TypeDefinitionIndex = 100675;

class HLGNBOOFIGK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OCEMJABCDCD; // 0x18
	::UnityEngine::GameObject* KEEAOKKEBJL; // 0x20
	::UnityEngine::Animation* NNMBHHLOADM; // 0x28
	::UnityEngine::Transform* KOEIHCGFKBF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LFPJIPCKKHF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PJCIGIAHCJC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGNBOOFIGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLGNBOOFIGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLGNBOOFIGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
