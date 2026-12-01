#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EILICJHLJIA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x154C6CF0)
#define EILICJHLJIA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x154C6D80)
#define EILICJHLJIA__CCTOR_OFFSET UNITYSDK_OFFSET(0x154C6C70)
#define EILICJHLJIA__CTOR_OFFSET UNITYSDK_OFFSET(0x154C6CE0)

inline static constexpr unsigned int EILICJHLJIA_TypeDefinitionIndex = 45757;

class EILICJHLJIA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x2F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EILICJHLJIA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILICJHLJIA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILICJHLJIA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EILICJHLJIA_KNGGFBIANFE_OFFSET))(this);
	}
};
