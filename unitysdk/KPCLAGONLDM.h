#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJPHEBDPLIC.h"

#define KPCLAGONLDM_IAGMOAKMEHP_OFFSET UNITYSDK_OFFSET(0x1595B540)
#define KPCLAGONLDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1595B530)

inline static constexpr unsigned int KPCLAGONLDM_TypeDefinitionIndex = 92702;

class KPCLAGONLDM : public ::PJPHEBDPLIC
{
public:
	::System::Int32 HLJEFOMKPGF; // 0x18
	::System::Int32 JEGNONIEDPE; // 0x1C
	::System::Int32 FPCNAFLBAFH; // 0x20
	::System::Boolean KDODGEHLOFM; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 PPNLKAICMOA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCLAGONLDM__CTOR_OFFSET))(this);
	}

	::System::Boolean IAGMOAKMEHP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCLAGONLDM_IAGMOAKMEHP_OFFSET))(this);
	}
};
