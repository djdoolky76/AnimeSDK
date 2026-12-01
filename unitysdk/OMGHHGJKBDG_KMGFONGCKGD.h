#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define OMGHHGJKBDG_KMGFONGCKGD_EPCIEGKJMDP_OFFSET UNITYSDK_OFFSET(0x14A65B20)
#define OMGHHGJKBDG_KMGFONGCKGD_FEKCDGMNODB_OFFSET UNITYSDK_OFFSET(0x14A65B10)
#define OMGHHGJKBDG_KMGFONGCKGD_FKMIPBPNPKI_OFFSET UNITYSDK_OFFSET(0x14A65A60)
#define OMGHHGJKBDG_KMGFONGCKGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A65A70)
#define OMGHHGJKBDG_KMGFONGCKGD_JHEHEFADHJN_OFFSET UNITYSDK_OFFSET(0x14A65A50)
#define OMGHHGJKBDG_KMGFONGCKGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A65990)
#define OMGHHGJKBDG_KMGFONGCKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A65A40)

inline static constexpr unsigned int OMGHHGJKBDG_KMGFONGCKGD_TypeDefinitionIndex = 63831;

class OMGHHGJKBDG_KMGFONGCKGD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _PFMMBBGDIIB_k__BackingField; // 0x18
	::UnityEngine::GameObject* _CEKGKHDDHGP_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* JHEHEFADHJN()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD_JHEHEFADHJN_OFFSET))(this);
	}

	::System::Void FKMIPBPNPKI(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD_FKMIPBPNPKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void FEKCDGMNODB(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD_FEKCDGMNODB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* EPCIEGKJMDP()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_KMGFONGCKGD_EPCIEGKJMDP_OFFSET))(this);
	}
};
