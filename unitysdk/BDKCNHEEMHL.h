#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLFKIPAOHE.h"

#define BDKCNHEEMHL_KHHOAFCCHEK_OFFSET UNITYSDK_OFFSET(0x114BEA80)
#define BDKCNHEEMHL_ODNHAHCJFLH_OFFSET UNITYSDK_OFFSET(0x114BEA90)
#define BDKCNHEEMHL_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x114BE9E0)
#define BDKCNHEEMHL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x114BEA70)
#define BDKCNHEEMHL__CTOR_OFFSET UNITYSDK_OFFSET(0x114BEA30)

inline static constexpr unsigned int BDKCNHEEMHL_TypeDefinitionIndex = 68267;

class BDKCNHEEMHL
{
public:
	::NBLFKIPAOHE _EBHFIANCHJG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKCNHEEMHL__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKCNHEEMHL_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKCNHEEMHL_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void KHHOAFCCHEK(::NBLFKIPAOHE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NBLFKIPAOHE))((::PBYTE)hIl2Cpp + BDKCNHEEMHL_KHHOAFCCHEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::NBLFKIPAOHE ODNHAHCJFLH()
	{
		return ((::NBLFKIPAOHE(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKCNHEEMHL_ODNHAHCJFLH_OFFSET))(this);
	}
};
