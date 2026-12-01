#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DPKKHJDFJPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A2B550)
#define DPKKHJDFJPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A2B4B0)
#define DPKKHJDFJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A2B540)

inline static constexpr unsigned int DPKKHJDFJPH_TypeDefinitionIndex = 87050;

class DPKKHJDFJPH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKKHJDFJPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPKKHJDFJPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPKKHJDFJPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
