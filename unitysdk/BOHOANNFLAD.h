#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define BOHOANNFLAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18358DF0)
#define BOHOANNFLAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18358CE0)
#define BOHOANNFLAD__CTOR_OFFSET UNITYSDK_OFFSET(0x18358DE0)

inline static constexpr unsigned int BOHOANNFLAD_TypeDefinitionIndex = 70394;

class BOHOANNFLAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHOANNFLAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHOANNFLAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHOANNFLAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
