#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DAFOIEGCHGO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18F89840)
#define DAFOIEGCHGO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18F898D0)
#define DAFOIEGCHGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F897C0)
#define DAFOIEGCHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x18F89830)

inline static constexpr unsigned int DAFOIEGCHGO_TypeDefinitionIndex = 81762;

class DAFOIEGCHGO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE5; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAFOIEGCHGO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFOIEGCHGO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFOIEGCHGO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFOIEGCHGO_KNGGFBIANFE_OFFSET))(this);
	}
};
