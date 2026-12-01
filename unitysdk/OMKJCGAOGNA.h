#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define OMKJCGAOGNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148C1E20)
#define OMKJCGAOGNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148C1CF0)
#define OMKJCGAOGNA__CTOR_OFFSET UNITYSDK_OFFSET(0x148C1E10)

inline static constexpr unsigned int OMKJCGAOGNA_TypeDefinitionIndex = 83839;

class OMKJCGAOGNA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18
	::UnityEngine::RectTransform* CNDONDDGBCD; // 0x20
	::UnityEngine::Transform* FEJCDDBCFMK; // 0x28
	::UnityEngine::Transform* DBIFPLCPPIB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKJCGAOGNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMKJCGAOGNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMKJCGAOGNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
