#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/LIEJHHMCMCH_AABNHAGDKOH.h"

#define LIEJHHMCMCH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11D32C50)
#define LIEJHHMCMCH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11D32CE0)
#define LIEJHHMCMCH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x11D32D70)
#define LIEJHHMCMCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D32BD0)
#define LIEJHHMCMCH__CTOR_OFFSET UNITYSDK_OFFSET(0x11D32C40)

inline static constexpr unsigned int LIEJHHMCMCH_TypeDefinitionIndex = 95177;

class LIEJHHMCMCH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x96; // 0x0
	::LIEJHHMCMCH_AABNHAGDKOH BAEPIPILEBB; // 0x20
	::System::Int32 IIGFFIIDKGJ; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIEJHHMCMCH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEJHHMCMCH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEJHHMCMCH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEJHHMCMCH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 IIGFFIIDKGJ, ::LIEJHHMCMCH_AABNHAGDKOH BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::LIEJHHMCMCH_AABNHAGDKOH))((::PBYTE)hIl2Cpp + LIEJHHMCMCH_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, IIGFFIIDKGJ, BAOFJNDGGCL);
	}
};
