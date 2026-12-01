#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KAJFCAGPNMK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C981190)
#define KAJFCAGPNMK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C981220)
#define KAJFCAGPNMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C981110)
#define KAJFCAGPNMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C981180)

inline static constexpr unsigned int KAJFCAGPNMK_TypeDefinitionIndex = 49289;

class KAJFCAGPNMK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD1; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAJFCAGPNMK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJFCAGPNMK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJFCAGPNMK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAJFCAGPNMK_KNGGFBIANFE_OFFSET))(this);
	}
};
