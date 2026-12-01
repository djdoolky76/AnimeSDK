#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BFAELJJHGPK;

#define NKPANIIKFAI_DFKENDAIEHB_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define NKPANIIKFAI_HIFDMBMIDOA_OFFSET UNITYSDK_OFFSET(0x2A8C30)

inline static constexpr unsigned int NKPANIIKFAI_TypeDefinitionIndex = 53384;

struct alignas(8) NKPANIIKFAI
{
	::BFAELJJHGPK* _MKFDIHAEPHG_k__BackingField; // 0x10

	::BFAELJJHGPK* HIFDMBMIDOA()
	{
		return ((::BFAELJJHGPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKPANIIKFAI_HIFDMBMIDOA_OFFSET))(this);
	}

	::System::Void DFKENDAIEHB(::BFAELJJHGPK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + NKPANIIKFAI_DFKENDAIEHB_OFFSET))(this, HNKPIJBBEMN);
	}
};
