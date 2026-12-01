#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define IFPEPODAOKB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19D08DB0)
#define IFPEPODAOKB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19D08E40)
#define IFPEPODAOKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D08D30)
#define IFPEPODAOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x19D08DA0)

inline static constexpr unsigned int IFPEPODAOKB_TypeDefinitionIndex = 63405;

class IFPEPODAOKB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5B; // 0x0
	::System::String* BGMJBPILAPC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFPEPODAOKB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPEPODAOKB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPEPODAOKB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPEPODAOKB_KNGGFBIANFE_OFFSET))(this);
	}
};
