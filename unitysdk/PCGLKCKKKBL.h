#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PCGLKCKKKBL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14A75EF0)
#define PCGLKCKKKBL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14A75F80)
#define PCGLKCKKKBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A75E70)
#define PCGLKCKKKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x14A75EE0)

inline static constexpr unsigned int PCGLKCKKKBL_TypeDefinitionIndex = 78621;

class PCGLKCKKKBL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x156; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCGLKCKKKBL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGLKCKKKBL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGLKCKKKBL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGLKCKKKBL_KNGGFBIANFE_OFFSET))(this);
	}
};
