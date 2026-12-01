#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DNBGFIBEEEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19657A70)
#define DNBGFIBEEEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x196579D0)
#define DNBGFIBEEEA__CTOR_OFFSET UNITYSDK_OFFSET(0x19657A60)

inline static constexpr unsigned int DNBGFIBEEEA_TypeDefinitionIndex = 46757;

class DNBGFIBEEEA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HJMOMGJNGGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNBGFIBEEEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNBGFIBEEEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNBGFIBEEEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
