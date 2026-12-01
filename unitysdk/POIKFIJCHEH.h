#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define POIKFIJCHEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153BED50)
#define POIKFIJCHEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153BEBB0)
#define POIKFIJCHEH__CTOR_OFFSET UNITYSDK_OFFSET(0x153BED40)

inline static constexpr unsigned int POIKFIJCHEH_TypeDefinitionIndex = 46310;

class POIKFIJCHEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JGIABEHGOOI; // 0x18
	::UnityEngine::RectTransform* MCJBJAMBKCK; // 0x20
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x28
	::UnityEngine::RectTransform* JALLFFDFHKB; // 0x30
	::UnityEngine::RectTransform* MPMJDPOBIBF; // 0x38
	::UnityEngine::GameObject* EKHMMEPNHAE; // 0x40
	::UnityEngine::RectTransform* GHDCPHDKEFK; // 0x48
	::UnityEngine::RectTransform* PDBGLBEPKLM; // 0x50
	::UnityEngine::RectTransform* HBDIOGEBJDC; // 0x58
	::UnityEngine::RectTransform* CIONANJGCMN; // 0x60
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POIKFIJCHEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POIKFIJCHEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POIKFIJCHEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
