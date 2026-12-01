#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define KEIPBLHJIHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B81F9B0)
#define KEIPBLHJIHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B81F8F0)
#define KEIPBLHJIHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81F9A0)

inline static constexpr unsigned int KEIPBLHJIHL_TypeDefinitionIndex = 85535;

class KEIPBLHJIHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JCDJFCNENCA; // 0x18
	::UnityEngine::Transform* CGGAHBLKJPA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEIPBLHJIHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEIPBLHJIHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEIPBLHJIHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
