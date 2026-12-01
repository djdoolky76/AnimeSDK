#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define FLEFAANOOJF_MHFKHADHMDJ_CNAGMAGDPOJ_OFFSET UNITYSDK_OFFSET(0x134AAE70)
#define FLEFAANOOJF_MHFKHADHMDJ_EIOOMJEGACP_OFFSET UNITYSDK_OFFSET(0x134AAE80)
#define FLEFAANOOJF_MHFKHADHMDJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x134AAE90)
#define FLEFAANOOJF_MHFKHADHMDJ_ILCOLFDFHGD_OFFSET UNITYSDK_OFFSET(0x134AAF30)
#define FLEFAANOOJF_MHFKHADHMDJ_LPKLPCBGMEJ_OFFSET UNITYSDK_OFFSET(0x134AAF40)
#define FLEFAANOOJF_MHFKHADHMDJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x134AADB0)
#define FLEFAANOOJF_MHFKHADHMDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x134AAE60)

inline static constexpr unsigned int FLEFAANOOJF_MHFKHADHMDJ_TypeDefinitionIndex = 40588;

class FLEFAANOOJF_MHFKHADHMDJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _NIFCEGHJDGJ_k__BackingField; // 0x18
	::UnityEngine::GameObject* _CPNJPIJNMEA_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* CNAGMAGDPOJ()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ_CNAGMAGDPOJ_OFFSET))(this);
	}

	::System::Void EIOOMJEGACP(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ_EIOOMJEGACP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* ILCOLFDFHGD()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ_ILCOLFDFHGD_OFFSET))(this);
	}

	::System::Void LPKLPCBGMEJ(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FLEFAANOOJF_MHFKHADHMDJ_LPKLPCBGMEJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
