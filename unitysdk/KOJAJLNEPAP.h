#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define KOJAJLNEPAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F4D7E0)
#define KOJAJLNEPAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F4D6D0)
#define KOJAJLNEPAP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F4D7D0)

inline static constexpr unsigned int KOJAJLNEPAP_TypeDefinitionIndex = 52171;

class KOJAJLNEPAP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x18
	::UnityEngine::RectTransform* AFDHJDFIFBC; // 0x20
	::UnityEngine::RectTransform* GHDKCOCAKKH; // 0x28
	::UnityEngine::RectTransform* KEGEJIGNMOD; // 0x30
	::UnityEngine::RectTransform* PNNKFMDMDIO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJAJLNEPAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOJAJLNEPAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOJAJLNEPAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
