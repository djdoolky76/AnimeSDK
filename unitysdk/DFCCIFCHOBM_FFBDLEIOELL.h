#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DFCCIFCHOBM_FFBDLEIOELL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x191FDC90)
#define DFCCIFCHOBM_FFBDLEIOELL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191FDB90)
#define DFCCIFCHOBM_FFBDLEIOELL__CTOR_OFFSET UNITYSDK_OFFSET(0x191FDE40)

inline static constexpr unsigned int DFCCIFCHOBM_FFBDLEIOELL_TypeDefinitionIndex = 82573;

class DFCCIFCHOBM_FFBDLEIOELL : public ::IINNDLHGEAO
{
public:
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x28
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_FFBDLEIOELL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_FFBDLEIOELL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_FFBDLEIOELL_PBHNDPLMOKE_OFFSET))(this);
	}
};
