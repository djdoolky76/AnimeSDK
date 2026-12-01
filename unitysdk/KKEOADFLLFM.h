#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KKEOADFLLFM_MECPIAEJIKA_OFFSET UNITYSDK_OFFSET(0x38C830)
#define KKEOADFLLFM_OFIHMAMGLKM_OFFSET UNITYSDK_OFFSET(0x844E30)
#define KKEOADFLLFM_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define KKEOADFLLFM__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int KKEOADFLLFM_TypeDefinitionIndex = 75327;

struct alignas(4) KKEOADFLLFM
{
	::System::Int32 _NFMNGOEDAKM_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKEOADFLLFM__CTOR_OFFSET))(this, PKLLJJCNPHE);
	}

	::System::Boolean OFIHMAMGLKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEOADFLLFM_OFIHMAMGLKM_OFFSET))(this);
	}

	::System::Void MECPIAEJIKA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKEOADFLLFM_MECPIAEJIKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEOADFLLFM_PJHMMOEALJA_OFFSET))(this);
	}
};
