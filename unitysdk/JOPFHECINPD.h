#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define JOPFHECINPD_APBEEAHDNJO_OFFSET UNITYSDK_OFFSET(0x38C830)
#define JOPFHECINPD_FEAFOODOPFF_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define JOPFHECINPD_FFOBMFDDPOB_OFFSET UNITYSDK_OFFSET(0x3F6300)
#define JOPFHECINPD_FGHMJCMFBAK_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define JOPFHECINPD_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x5CA2F0)
#define JOPFHECINPD_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JOPFHECINPD_MDGHGDKKLLA_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define JOPFHECINPD_MODDOAAKGEN_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JOPFHECINPD_NEJDGOPCPKN_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define JOPFHECINPD_OBMBAFNMLKE_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define JOPFHECINPD_PPEEDDLEBAK_OFFSET UNITYSDK_OFFSET(0x3F62F0)

inline static constexpr unsigned int JOPFHECINPD_TypeDefinitionIndex = 61528;

struct alignas(4) JOPFHECINPD
{
	::System::Int32 _CPKJDFPDKAA_k__BackingField; // 0x10
	::System::Int32 _NIMOADLBDIH_k__BackingField; // 0x14
	::System::Int32 _LAJGGPJEPFF_k__BackingField; // 0x18
	::System::Int32 _FNLFAOJCDAO_k__BackingField; // 0x1C
	::MoleMole::EntityHandle _CHFGMJDFAEG_k__BackingField; // 0x20

	::System::Void OBMBAFNMLKE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOPFHECINPD_OBMBAFNMLKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FGHMJCMFBAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFHECINPD_FGHMJCMFBAK_OFFSET))(this);
	}

	::System::Void FEAFOODOPFF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOPFHECINPD_FEAFOODOPFF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFHECINPD_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Void FFOBMFDDPOB(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JOPFHECINPD_FFOBMFDDPOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::EntityHandle PPEEDDLEBAK()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFHECINPD_PPEEDDLEBAK_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFHECINPD_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Int32 MODDOAAKGEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFHECINPD_MODDOAAKGEN_OFFSET))(this);
	}

	::System::Void MDGHGDKKLLA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOPFHECINPD_MDGHGDKKLLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void APBEEAHDNJO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOPFHECINPD_APBEEAHDNJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NEJDGOPCPKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPFHECINPD_NEJDGOPCPKN_OFFSET))(this);
	}
};
