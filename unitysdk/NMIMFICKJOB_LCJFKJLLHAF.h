#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNIFGMJCLFM.h"
#include "unitysdk/System/Object.h"

class ADGHLBCPGDH;

#define NMIMFICKJOB_LCJFKJLLHAF_BPEKFKKFLJB_OFFSET UNITYSDK_OFFSET(0x12A2B010)
#define NMIMFICKJOB_LCJFKJLLHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2B000)

inline static constexpr unsigned int NMIMFICKJOB_LCJFKJLLHAF_TypeDefinitionIndex = 61953;

class NMIMFICKJOB_LCJFKJLLHAF : public ::System::Object
{
public:
	::CNIFGMJCLFM NOCMDCPBPIO; // 0x10
	::System::Int32 DALPPHPEFOP; // 0x14
	::System::Int32 GNMLPBGIBMO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_LCJFKJLLHAF__CTOR_OFFSET))(this);
	}

	::System::Boolean BPEKFKKFLJB(::ADGHLBCPGDH* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ADGHLBCPGDH*))((::PBYTE)hIl2Cpp + NMIMFICKJOB_LCJFKJLLHAF_BPEKFKKFLJB_OFFSET))(this, PHHDCIKMJBO);
	}
};
