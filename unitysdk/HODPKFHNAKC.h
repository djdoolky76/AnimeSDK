#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class ParticleSystem; }

#define HODPKFHNAKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188DD200)
#define HODPKFHNAKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188DD0D0)
#define HODPKFHNAKC__CTOR_OFFSET UNITYSDK_OFFSET(0x188DD1F0)

inline static constexpr unsigned int HODPKFHNAKC_TypeDefinitionIndex = 77073;

class HODPKFHNAKC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::ParticleSystem* PMGJJPJFKLK; // 0x18
	::UnityEngine::ParticleSystem* JLNAMFCFBBA; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28
	::UnityEngine::ParticleSystem* FCLJFOECIID; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODPKFHNAKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HODPKFHNAKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HODPKFHNAKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
