#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DCFNMMCLOGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1325DC80)
#define DCFNMMCLOGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1325DBC0)
#define DCFNMMCLOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1325DC70)

inline static constexpr unsigned int DCFNMMCLOGB_TypeDefinitionIndex = 39576;

class DCFNMMCLOGB : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* EBPJHNAGMNG; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFNMMCLOGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCFNMMCLOGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCFNMMCLOGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
