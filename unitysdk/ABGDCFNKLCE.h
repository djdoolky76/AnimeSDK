#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ABGDCFNKLCE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14691630)
#define ABGDCFNKLCE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14691750)
#define ABGDCFNKLCE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x146916C0)
#define ABGDCFNKLCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x146915B0)
#define ABGDCFNKLCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14691620)

inline static constexpr unsigned int ABGDCFNKLCE_TypeDefinitionIndex = 71368;

class ABGDCFNKLCE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5A; // 0x0
	::System::Boolean ONNPPCAJOAM; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABGDCFNKLCE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGDCFNKLCE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGDCFNKLCE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::System::Boolean DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + ABGDCFNKLCE_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, DNAJPNGGKGF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGDCFNKLCE_KNGGFBIANFE_OFFSET))(this);
	}
};
