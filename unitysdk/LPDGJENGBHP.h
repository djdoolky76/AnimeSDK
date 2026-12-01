#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIJOHLBLLJA.h"
#include "unitysdk/DLBIHFMBBBE.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LPDGJENGBHP__CTOR_OFFSET UNITYSDK_OFFSET(0x784480)

inline static constexpr unsigned int LPDGJENGBHP_TypeDefinitionIndex = 79853;

struct alignas(8) LPDGJENGBHP
{
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x10
	::UnityEngine::CanvasGroup* CFDIAJAMKNF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x20
	::DIJOHLBLLJA NGPODGLHJCJ; // 0x28
	::DIJOHLBLLJA KMPPKHPBMEB; // 0x58
	::DLBIHFMBBBE MIGEJFFOLIJ; // 0x88
	::DIJOHLBLLJA LELGEPPHGPH; // 0xD0
	::UnityEngine::UI::Text* GJAPGBMFMNI; // 0x100

	::System::Void _ctor(::UnityEngine::RectTransform* FLMBHOFPEPN, ::UnityEngine::CanvasGroup* LOCJJHPNCHI, ::UnityEngine::UI::Extension::UILocalizationText* BKLEHHOBMAD, ::DIJOHLBLLJA& NEMKIJAJPDC, ::DIJOHLBLLJA& ELPLMKNKDGF, ::DLBIHFMBBBE& BJHEMCAHKIE, ::DIJOHLBLLJA& BFJCENDOFFG, ::UnityEngine::UI::Text* JKPDBHAAPAJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::CanvasGroup*, ::UnityEngine::UI::Extension::UILocalizationText*, ::DIJOHLBLLJA&, ::DIJOHLBLLJA&, ::DLBIHFMBBBE&, ::DIJOHLBLLJA&, ::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + LPDGJENGBHP__CTOR_OFFSET))(this, FLMBHOFPEPN, LOCJJHPNCHI, BKLEHHOBMAD, NEMKIJAJPDC, ELPLMKNKDGF, BJHEMCAHKIE, BFJCENDOFFG, JKPDBHAAPAJ);
	}
};
