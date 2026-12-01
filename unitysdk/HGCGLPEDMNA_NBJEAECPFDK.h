#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define HGCGLPEDMNA_NBJEAECPFDK_BHCKDNPFABO_OFFSET UNITYSDK_OFFSET(0x14622CC0)
#define HGCGLPEDMNA_NBJEAECPFDK_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x14622CE0)
#define HGCGLPEDMNA_NBJEAECPFDK_EHEHGHPFDPO_OFFSET UNITYSDK_OFFSET(0x14622C10)
#define HGCGLPEDMNA_NBJEAECPFDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14622C20)
#define HGCGLPEDMNA_NBJEAECPFDK_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x14622CD0)
#define HGCGLPEDMNA_NBJEAECPFDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14622B50)
#define HGCGLPEDMNA_NBJEAECPFDK__CTOR_OFFSET UNITYSDK_OFFSET(0x14622C00)

inline static constexpr unsigned int HGCGLPEDMNA_NBJEAECPFDK_TypeDefinitionIndex = 70102;

class HGCGLPEDMNA_NBJEAECPFDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::GameObject* _PEFBOFKKEOK_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* EHEHGHPFDPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK_EHEHGHPFDPO_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BHCKDNPFABO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK_BHCKDNPFABO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + HGCGLPEDMNA_NBJEAECPFDK_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}
};
