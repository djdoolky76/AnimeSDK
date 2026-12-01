#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define JKKPNNHHBJM_APBEEAHDNJO_OFFSET UNITYSDK_OFFSET(0x38C830)
#define JKKPNNHHBJM_BNKPEFNLIFH_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define JKKPNNHHBJM_CCMPJHHELKD_OFFSET UNITYSDK_OFFSET(0x5E9AF0)
#define JKKPNNHHBJM_CGDNICOKCKP_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define JKKPNNHHBJM_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JKKPNNHHBJM_HMBKKCENOBN_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define JKKPNNHHBJM_IDGOBGBBJMA_OFFSET UNITYSDK_OFFSET(0x861780)
#define JKKPNNHHBJM_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x5CA2F0)
#define JKKPNNHHBJM_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JKKPNNHHBJM_MBAAMOJFBLI_OFFSET UNITYSDK_OFFSET(0x387030)
#define JKKPNNHHBJM_MODDOAAKGEN_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define JKKPNNHHBJM_NKGLDHAMNNB_OFFSET UNITYSDK_OFFSET(0x406180)
#define JKKPNNHHBJM_OBMBAFNMLKE_OFFSET UNITYSDK_OFFSET(0x4E2330)

inline static constexpr unsigned int JKKPNNHHBJM_TypeDefinitionIndex = 43378;

struct alignas(4) JKKPNNHHBJM
{
	::System::Int32 _CPKJDFPDKAA_k__BackingField; // 0x10
	::System::Int32 _CFLFGFFEMBM_k__BackingField; // 0x14
	::System::Int32 _NIMOADLBDIH_k__BackingField; // 0x18
	::System::Int32 _PMLOGMDALDE_k__BackingField; // 0x1C
	::System::Int32 _NNKDPAOGKBJ_k__BackingField; // 0x20
	::System::Byte _padding0[0x4];
	::MoleMole::EntityHandle _DKGHLODFFOK_k__BackingField; // 0x28

	::System::Void OBMBAFNMLKE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_OBMBAFNMLKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Void HMBKKCENOBN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_HMBKKCENOBN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGDNICOKCKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_CGDNICOKCKP_OFFSET))(this);
	}

	::System::Int32 MBAAMOJFBLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_MBAAMOJFBLI_OFFSET))(this);
	}

	::System::Int32 MODDOAAKGEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_MODDOAAKGEN_OFFSET))(this);
	}

	::MoleMole::EntityHandle NKGLDHAMNNB()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_NKGLDHAMNNB_OFFSET))(this);
	}

	::System::Void BNKPEFNLIFH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_BNKPEFNLIFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IDGOBGBBJMA(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_IDGOBGBBJMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CCMPJHHELKD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_CCMPJHHELKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Void APBEEAHDNJO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_APBEEAHDNJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPNNHHBJM_CIHGBCFAKDJ_OFFSET))(this);
	}
};
