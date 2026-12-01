#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define IJPDINBBMBJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x166DAF00)
#define IJPDINBBMBJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x166DAF90)
#define IJPDINBBMBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x166DAE80)
#define IJPDINBBMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x166DAEF0)

inline static constexpr unsigned int IJPDINBBMBJ_TypeDefinitionIndex = 95967;

class IJPDINBBMBJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA1; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJPDINBBMBJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPDINBBMBJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPDINBBMBJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPDINBBMBJ_KNGGFBIANFE_OFFSET))(this);
	}
};
