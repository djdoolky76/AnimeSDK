#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DKECMAGBAAC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19314780)
#define DKECMAGBAAC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19314810)
#define DKECMAGBAAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19314700)
#define DKECMAGBAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x19314770)

inline static constexpr unsigned int DKECMAGBAAC_TypeDefinitionIndex = 42917;

class DKECMAGBAAC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x134; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKECMAGBAAC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKECMAGBAAC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKECMAGBAAC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKECMAGBAAC_KNGGFBIANFE_OFFSET))(this);
	}
};
