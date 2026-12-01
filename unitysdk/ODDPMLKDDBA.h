#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define ODDPMLKDDBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149F3AF0)
#define ODDPMLKDDBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149F39F0)
#define ODDPMLKDDBA__CTOR_OFFSET UNITYSDK_OFFSET(0x149F3AE0)

inline static constexpr unsigned int ODDPMLKDDBA_TypeDefinitionIndex = 72453;

class ODDPMLKDDBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* DNAHEDPHGPD; // 0x18
	::UnityEngine::CanvasGroup* PGIFHNCMAPO; // 0x20
	::UnityEngine::UI::Text* JKPIOOBDCGG; // 0x28
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDPMLKDDBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODDPMLKDDBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODDPMLKDDBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
