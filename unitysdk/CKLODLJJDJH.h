#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define CKLODLJJDJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1323C7E0)
#define CKLODLJJDJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1323C6E0)
#define CKLODLJJDJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1323C7D0)

inline static constexpr unsigned int CKLODLJJDJH_TypeDefinitionIndex = 60333;

class CKLODLJJDJH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KEEAOKKEBJL; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20
	::UnityEngine::GameObject* LAGCJMEDLBN; // 0x28
	::UnityEngine::GameObject* AIFDNMILDND; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLODLJJDJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKLODLJJDJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKLODLJJDJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
