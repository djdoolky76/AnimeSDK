#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BCGDMFMCEDD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C62D50)
#define BCGDMFMCEDD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C62DE0)
#define BCGDMFMCEDD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14C62E70)
#define BCGDMFMCEDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C62CD0)
#define BCGDMFMCEDD__CTOR_OFFSET UNITYSDK_OFFSET(0x14C62D40)

inline static constexpr unsigned int BCGDMFMCEDD_TypeDefinitionIndex = 84857;

class BCGDMFMCEDD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5E; // 0x0
	::System::Boolean OECMKIHHLPJ; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCGDMFMCEDD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGDMFMCEDD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGDMFMCEDD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGDMFMCEDD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean BICMFABJHLH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCGDMFMCEDD_PJPMNEMEHCJ_OFFSET))(this, BICMFABJHLH);
	}
};
