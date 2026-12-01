#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MDOJOPANDME_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11D81030)
#define MDOJOPANDME_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11D810C0)
#define MDOJOPANDME__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D80FB0)
#define MDOJOPANDME__CTOR_OFFSET UNITYSDK_OFFSET(0x11D81020)

inline static constexpr unsigned int MDOJOPANDME_TypeDefinitionIndex = 93009;

class MDOJOPANDME : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x164; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDOJOPANDME__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOJOPANDME__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOJOPANDME_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOJOPANDME_KNGGFBIANFE_OFFSET))(this);
	}
};
