#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PBGJOFFCKCA_BGIDOCECDMM_OFFSET UNITYSDK_OFFSET(0x1CF15730)
#define PBGJOFFCKCA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CF15610)
#define PBGJOFFCKCA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1CF15770)
#define PBGJOFFCKCA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CF156A0)
#define PBGJOFFCKCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF15590)
#define PBGJOFFCKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF15600)

inline static constexpr unsigned int PBGJOFFCKCA_TypeDefinitionIndex = 54101;

class PBGJOFFCKCA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x74; // 0x0
	::System::UInt32 HEPOHJAMCLK; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBGJOFFCKCA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGJOFFCKCA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGJOFFCKCA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGJOFFCKCA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::UInt32 BGIDOCECDMM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGJOFFCKCA_BGIDOCECDMM_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::UInt32 PLFHJGJKELH, ::System::UInt32 HEPOHJAMCLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PBGJOFFCKCA_KBMCCJFGBFI_OFFSET))(this, PLFHJGJKELH, HEPOHJAMCLK);
	}
};
