#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define PKKBIPOIBFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1A8F90)
#define PKKBIPOIBFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1A8EF0)
#define PKKBIPOIBFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A8F80)

inline static constexpr unsigned int PKKBIPOIBFK_TypeDefinitionIndex = 52040;

class PKKBIPOIBFK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NENAKEFNIAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBIPOIBFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKKBIPOIBFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKKBIPOIBFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
