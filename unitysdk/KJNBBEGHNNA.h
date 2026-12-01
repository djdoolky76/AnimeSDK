#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KJNBBEGHNNA_BGIDOCECDMM_OFFSET UNITYSDK_OFFSET(0x1593EE50)
#define KJNBBEGHNNA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1593ED30)
#define KJNBBEGHNNA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1593EE90)
#define KJNBBEGHNNA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1593EDC0)
#define KJNBBEGHNNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1593ECB0)
#define KJNBBEGHNNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1593ED20)

inline static constexpr unsigned int KJNBBEGHNNA_TypeDefinitionIndex = 88649;

class KJNBBEGHNNA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x73; // 0x0
	::System::UInt32 HEPOHJAMCLK; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJNBBEGHNNA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNBBEGHNNA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNBBEGHNNA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 HEPOHJAMCLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KJNBBEGHNNA_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, HEPOHJAMCLK);
	}

	::System::UInt32 BGIDOCECDMM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNBBEGHNNA_BGIDOCECDMM_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNBBEGHNNA_KNGGFBIANFE_OFFSET))(this);
	}
};
