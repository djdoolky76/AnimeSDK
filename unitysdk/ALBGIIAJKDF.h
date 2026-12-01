#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define ALBGIIAJKDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1370A490)
#define ALBGIIAJKDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1370A380)
#define ALBGIIAJKDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1370A480)

inline static constexpr unsigned int ALBGIIAJKDF_TypeDefinitionIndex = 57713;

class ALBGIIAJKDF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JDKDBAGLOFD; // 0x18
	::UnityEngine::GameObject* FOILLPEINLJ; // 0x20
	::UnityEngine::GameObject* AKGMCPCBGPI; // 0x28
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x30
	::UnityEngine::GameObject* PIHCDCHNEIA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBGIIAJKDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALBGIIAJKDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALBGIIAJKDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
