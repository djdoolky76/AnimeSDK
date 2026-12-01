#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

class NPMDJLIFFLE;
class ODFHHJICIPE;

#define JEILOBMFHCP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x879DC0)
#define JEILOBMFHCP_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x879DD0)
#define JEILOBMFHCP_DFHJDILMLEG_OFFSET UNITYSDK_OFFSET(0x395E80)
#define JEILOBMFHCP_DGKMFIDIFNF_OFFSET UNITYSDK_OFFSET(0x395BE0)
#define JEILOBMFHCP_FNNPGAFNKIK_OFFSET UNITYSDK_OFFSET(0x409ED0)
#define JEILOBMFHCP_LPHMMJFOFPA_OFFSET UNITYSDK_OFFSET(0x5E9B80)
#define JEILOBMFHCP__CTOR_OFFSET UNITYSDK_OFFSET(0x879DB0)

inline static constexpr unsigned int JEILOBMFHCP_TypeDefinitionIndex = 56984;

struct alignas(4) JEILOBMFHCP
{
	::MoleMole::EntityHandle _GPIJJDNKNOJ_k__BackingField; // 0x10
	::System::Single _OAEHHCCMFLA_k__BackingField; // 0x20

	::System::Void _ctor(::MoleMole::EntityHandle AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JEILOBMFHCP__CTOR_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void APNOPDLLKKA(::ODFHHJICIPE* IKOOEBPBCNG, ::NPMDJLIFFLE* GADCJBINGJN)
	{
		return ((::System::Void(*)(::PVOID, ::ODFHHJICIPE*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + JEILOBMFHCP_APNOPDLLKKA_OFFSET))(this, IKOOEBPBCNG, GADCJBINGJN);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEILOBMFHCP_CIMGJNBCKKP_OFFSET))(this);
	}

	::MoleMole::EntityHandle DFHJDILMLEG()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JEILOBMFHCP_DFHJDILMLEG_OFFSET))(this);
	}

	::System::Void LPHMMJFOFPA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEILOBMFHCP_LPHMMJFOFPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DGKMFIDIFNF(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JEILOBMFHCP_DGKMFIDIFNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single FNNPGAFNKIK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEILOBMFHCP_FNNPGAFNKIK_OFFSET))(this);
	}
};
