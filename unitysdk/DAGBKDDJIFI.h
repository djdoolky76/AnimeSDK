#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DAGBKDDJIFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1962C340)
#define DAGBKDDJIFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1962C290)
#define DAGBKDDJIFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1962C040)
#define DAGBKDDJIFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1962C330)

inline static constexpr unsigned int DAGBKDDJIFI_TypeDefinitionIndex = 55298;

class DAGBKDDJIFI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::FBHGBBPGIDE* KMPPKHPBMEB; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::UnityEngine::GameObject* BAKDPDGHHNB; // 0x30
	::UnityEngine::GameObject* OGPBEFJIMMB; // 0x38
	::FBHGBBPGIDE* PCJLNHPGNGB; // 0x40
	::UnityEngine::GameObject* JIDLMAOKNOH; // 0x48
	::UnityEngine::RectTransform* BHLAPKDGCCE; // 0x50
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x58
	::UnityEngine::GameObject* CGFBBJIPHND; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGBKDDJIFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAGBKDDJIFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAGBKDDJIFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGBKDDJIFI_OOMHGIGLFKE_OFFSET))(this);
	}
};
