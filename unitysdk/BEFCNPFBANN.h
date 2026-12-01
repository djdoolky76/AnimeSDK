#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BEFCNPFBANN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DCD680)
#define BEFCNPFBANN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DCD520)
#define BEFCNPFBANN__CTOR_OFFSET UNITYSDK_OFFSET(0x18DCD670)

inline static constexpr unsigned int BEFCNPFBANN_TypeDefinitionIndex = 48894;

class BEFCNPFBANN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AMCEMEHGGBK; // 0x18
	::UnityEngine::RectTransform* HIJPLOALPFL; // 0x20
	::UnityEngine::RectTransform* DKGPBDGAMJF; // 0x28
	::UnityEngine::RectTransform* CAKEMOMDENM; // 0x30
	::UnityEngine::RectTransform* BCDAPADEDIL; // 0x38
	::UnityEngine::RectTransform* HDFMJLHABNL; // 0x40
	::UnityEngine::RectTransform* HKAAHGHEAJN; // 0x48
	::UnityEngine::RectTransform* GLAGKIFGALP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFCNPFBANN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEFCNPFBANN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEFCNPFBANN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
