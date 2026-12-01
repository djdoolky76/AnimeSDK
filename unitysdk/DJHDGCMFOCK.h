#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DJHDGCMFOCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10449920)
#define DJHDGCMFOCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10449860)
#define DJHDGCMFOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x10449910)

inline static constexpr unsigned int DJHDGCMFOCK_TypeDefinitionIndex = 73025;

class DJHDGCMFOCK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GFLEDAIFBGF; // 0x18
	::UnityEngine::GameObject* PMHACAHBIOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHDGCMFOCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJHDGCMFOCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJHDGCMFOCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
