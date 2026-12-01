#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define BLLJDLKNNNG_MHKLBHHLPGI_EPCIEGKJMDP_OFFSET UNITYSDK_OFFSET(0x153F30C0)
#define BLLJDLKNNNG_MHKLBHHLPGI_FEKCDGMNODB_OFFSET UNITYSDK_OFFSET(0x153F3000)
#define BLLJDLKNNNG_MHKLBHHLPGI_FKMIPBPNPKI_OFFSET UNITYSDK_OFFSET(0x153F30D0)
#define BLLJDLKNNNG_MHKLBHHLPGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153F3020)
#define BLLJDLKNNNG_MHKLBHHLPGI_JHEHEFADHJN_OFFSET UNITYSDK_OFFSET(0x153F3010)
#define BLLJDLKNNNG_MHKLBHHLPGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153F2F40)
#define BLLJDLKNNNG_MHKLBHHLPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x153F2FF0)

inline static constexpr unsigned int BLLJDLKNNNG_MHKLBHHLPGI_TypeDefinitionIndex = 81870;

class BLLJDLKNNNG_MHKLBHHLPGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _PFMMBBGDIIB_k__BackingField; // 0x18
	::UnityEngine::GameObject* _CEKGKHDDHGP_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FEKCDGMNODB(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI_FEKCDGMNODB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* JHEHEFADHJN()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI_JHEHEFADHJN_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* EPCIEGKJMDP()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI_EPCIEGKJMDP_OFFSET))(this);
	}

	::System::Void FKMIPBPNPKI(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLLJDLKNNNG_MHKLBHHLPGI_FKMIPBPNPKI_OFFSET))(this, HNKPIJBBEMN);
	}
};
