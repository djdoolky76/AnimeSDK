#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define CPLJBICPEIC_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x142DF200)
#define CPLJBICPEIC_CHPBBNHBPHG_OFFSET UNITYSDK_OFFSET(0x142DF1F0)
#define CPLJBICPEIC_HNEMJMMAHMM_OFFSET UNITYSDK_OFFSET(0x142DF220)
#define CPLJBICPEIC_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x142DF210)
#define CPLJBICPEIC_KFPLLEGMMDI_OFFSET UNITYSDK_OFFSET(0x142DF1E0)
#define CPLJBICPEIC_MLHDDPFCOMO_OFFSET UNITYSDK_OFFSET(0x142DF230)
#define CPLJBICPEIC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x142DEFA0)
#define CPLJBICPEIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142DEE80)
#define CPLJBICPEIC__CTOR_OFFSET UNITYSDK_OFFSET(0x142DF150)

inline static constexpr unsigned int CPLJBICPEIC_TypeDefinitionIndex = 51341;

class CPLJBICPEIC : public ::HMFKLNIKKFM
{
public:
	::JCDKDPFBJEG* _ELNPAHOAOFN_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x30
	::JCDKDPFBJEG* _LKCNBPNEAFM_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJBICPEIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPLJBICPEIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void KFPLLEGMMDI(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + CPLJBICPEIC_KFPLLEGMMDI_OFFSET))(this, HNKPIJBBEMN);
	}

	::JCDKDPFBJEG* CHPBBNHBPHG()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJBICPEIC_CHPBBNHBPHG_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + CPLJBICPEIC_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJBICPEIC_IKEEEOJDOLH_OFFSET))(this);
	}

	::JCDKDPFBJEG* HNEMJMMAHMM()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJBICPEIC_HNEMJMMAHMM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJBICPEIC_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void MLHDDPFCOMO(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + CPLJBICPEIC_MLHDDPFCOMO_OFFSET))(this, HNKPIJBBEMN);
	}
};
