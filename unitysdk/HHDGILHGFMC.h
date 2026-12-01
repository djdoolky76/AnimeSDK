#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HHDGILHGFMC_BNGLBGFLLCO_OFFSET UNITYSDK_OFFSET(0x7ACD70)
#define HHDGILHGFMC_KINKCHAFONE_OFFSET UNITYSDK_OFFSET(0x7ACD20)
#define HHDGILHGFMC_KLIICPODNFK_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define HHDGILHGFMC_MOJMFBBKPBH_OFFSET UNITYSDK_OFFSET(0x7ACD10)
#define HHDGILHGFMC__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int HHDGILHGFMC_TypeDefinitionIndex = 46220;

struct alignas(4) HHDGILHGFMC
{
	::System::Int32 HOFAJELAKGC; // 0x10

	::System::Void _ctor(::System::Int32 KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHDGILHGFMC__CTOR_OFFSET))(this, KFCMIHLANGL);
	}

	::System::Void MOJMFBBKPBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHDGILHGFMC_MOJMFBBKPBH_OFFSET))(this);
	}

	::System::Boolean KINKCHAFONE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHDGILHGFMC_KINKCHAFONE_OFFSET))(this);
	}

	::System::Int32 KLIICPODNFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHDGILHGFMC_KLIICPODNFK_OFFSET))(this);
	}

	::System::Void BNGLBGFLLCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHDGILHGFMC_BNGLBGFLLCO_OFFSET))(this);
	}
};
