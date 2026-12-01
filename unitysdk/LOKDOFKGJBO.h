#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LOKDOFKGJBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D339D60)
#define LOKDOFKGJBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D339C80)
#define LOKDOFKGJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D339D50)

inline static constexpr unsigned int LOKDOFKGJBO_TypeDefinitionIndex = 58651;

class LOKDOFKGJBO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KCAFFGIOGOD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x20
	::UnityEngine::Animation* NENAKEFNIAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKDOFKGJBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOKDOFKGJBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOKDOFKGJBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
