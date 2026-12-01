#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define LCJMDHIBNGC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F2A490)
#define LCJMDHIBNGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F2A3F0)
#define LCJMDHIBNGC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2A480)

inline static constexpr unsigned int LCJMDHIBNGC_TypeDefinitionIndex = 40140;

class LCJMDHIBNGC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCIGKGMBGAJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJMDHIBNGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCJMDHIBNGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCJMDHIBNGC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
