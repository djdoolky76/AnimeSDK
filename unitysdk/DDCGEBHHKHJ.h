#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DDCGEBHHKHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191F25A0)
#define DDCGEBHHKHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191F24E0)
#define DDCGEBHHKHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x191F2590)

inline static constexpr unsigned int DDCGEBHHKHJ_TypeDefinitionIndex = 56446;

class DDCGEBHHKHJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MFIFCHLPIKM; // 0x18
	::UnityEngine::GameObject* CCLIFPHMPAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCGEBHHKHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDCGEBHHKHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDCGEBHHKHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
