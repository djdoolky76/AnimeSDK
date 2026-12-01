#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ONDFECPIGBB_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define ONDFECPIGBB_KBIJBKGLCBA_OFFSET UNITYSDK_OFFSET(0x38C830)
#define ONDFECPIGBB_MECPIAEJIKA_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define ONDFECPIGBB_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define ONDFECPIGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int ONDFECPIGBB_TypeDefinitionIndex = 93593;

struct alignas(4) ONDFECPIGBB
{
	::System::Int32 _CHBKCECGHMA_k__BackingField; // 0x10
	::System::Int32 _NFMNGOEDAKM_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ONDFECPIGBB__CTOR_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDFECPIGBB_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDFECPIGBB_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Void MECPIAEJIKA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONDFECPIGBB_MECPIAEJIKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBIJBKGLCBA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONDFECPIGBB_KBIJBKGLCBA_OFFSET))(this, HNKPIJBBEMN);
	}
};
