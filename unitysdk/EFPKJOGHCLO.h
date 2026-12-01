#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EFPKJOGHCLO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17176D90)
#define EFPKJOGHCLO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17176E20)
#define EFPKJOGHCLO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17176D10)
#define EFPKJOGHCLO__CTOR_OFFSET UNITYSDK_OFFSET(0x17176D80)

inline static constexpr unsigned int EFPKJOGHCLO_TypeDefinitionIndex = 50060;

class EFPKJOGHCLO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xCD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFPKJOGHCLO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPKJOGHCLO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPKJOGHCLO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFPKJOGHCLO_KNGGFBIANFE_OFFSET))(this);
	}
};
