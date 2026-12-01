#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CFBKEMKMCLB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x184948B0)
#define CFBKEMKMCLB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18494940)
#define CFBKEMKMCLB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x184949D0)
#define CFBKEMKMCLB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18494830)
#define CFBKEMKMCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x184948A0)

inline static constexpr unsigned int CFBKEMKMCLB_TypeDefinitionIndex = 76237;

class CFBKEMKMCLB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x125; // 0x0
	::System::UInt32 NOICEIEJALE; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFBKEMKMCLB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBKEMKMCLB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBKEMKMCLB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBKEMKMCLB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFBKEMKMCLB_PJPMNEMEHCJ_OFFSET))(this, CGCNECKLAHH);
	}
};
