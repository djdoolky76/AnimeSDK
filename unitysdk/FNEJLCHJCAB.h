#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FNEJLCHJCAB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x134B9590)
#define FNEJLCHJCAB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x134B9620)
#define FNEJLCHJCAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x134B9510)
#define FNEJLCHJCAB__CTOR_OFFSET UNITYSDK_OFFSET(0x134B9580)

inline static constexpr unsigned int FNEJLCHJCAB_TypeDefinitionIndex = 89436;

class FNEJLCHJCAB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x32; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNEJLCHJCAB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEJLCHJCAB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEJLCHJCAB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEJLCHJCAB_KNGGFBIANFE_OFFSET))(this);
	}
};
