#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DIBELFGKJBN_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x132699F0)
#define DIBELFGKJBN_CHPBBNHBPHG_OFFSET UNITYSDK_OFFSET(0x132699C0)
#define DIBELFGKJBN_HNEMJMMAHMM_OFFSET UNITYSDK_OFFSET(0x132699D0)
#define DIBELFGKJBN_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x13269A00)
#define DIBELFGKJBN_KFPLLEGMMDI_OFFSET UNITYSDK_OFFSET(0x132699E0)
#define DIBELFGKJBN_MLHDDPFCOMO_OFFSET UNITYSDK_OFFSET(0x13269A10)
#define DIBELFGKJBN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13269780)
#define DIBELFGKJBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13269660)
#define DIBELFGKJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x13269930)

inline static constexpr unsigned int DIBELFGKJBN_TypeDefinitionIndex = 94292;

class DIBELFGKJBN : public ::HMFKLNIKKFM
{
public:
	::JCDKDPFBJEG* _ELNPAHOAOFN_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x30
	::JCDKDPFBJEG* _LKCNBPNEAFM_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBELFGKJBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIBELFGKJBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::JCDKDPFBJEG* CHPBBNHBPHG()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBELFGKJBN_CHPBBNHBPHG_OFFSET))(this);
	}

	::JCDKDPFBJEG* HNEMJMMAHMM()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBELFGKJBN_HNEMJMMAHMM_OFFSET))(this);
	}

	::System::Void KFPLLEGMMDI(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + DIBELFGKJBN_KFPLLEGMMDI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + DIBELFGKJBN_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBELFGKJBN_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void MLHDDPFCOMO(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + DIBELFGKJBN_MLHDDPFCOMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBELFGKJBN_PBHNDPLMOKE_OFFSET))(this);
	}
};
