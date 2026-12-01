#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HOHFLJBKPNA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18DD4CD0)
#define HOHFLJBKPNA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18DD4D60)
#define HOHFLJBKPNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DD4C50)
#define HOHFLJBKPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DD4CC0)

inline static constexpr unsigned int HOHFLJBKPNA_TypeDefinitionIndex = 48053;

class HOHFLJBKPNA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x165; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOHFLJBKPNA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHFLJBKPNA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHFLJBKPNA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHFLJBKPNA_KNGGFBIANFE_OFFSET))(this);
	}
};
