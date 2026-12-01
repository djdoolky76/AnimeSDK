#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BJBOILLNPBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126AEAF0)
#define BJBOILLNPBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126AE9B0)
#define BJBOILLNPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x126AEAE0)

inline static constexpr unsigned int BJBOILLNPBH_TypeDefinitionIndex = 84867;

class BJBOILLNPBH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BJMDNPEBBGK; // 0x18
	::UnityEngine::GameObject* AIPADCNJDBE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::UnityEngine::Animation* EDMBMANACLD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IAEOJCKKPHK; // 0x40
	::UnityEngine::GameObject* JIGNKBKCAFO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBOILLNPBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJBOILLNPBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJBOILLNPBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
