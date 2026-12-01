#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NGGODHOFOND_AKGACFIKNCC_OFFSET UNITYSDK_OFFSET(0x14EB0310)
#define NGGODHOFOND_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14EB0460)
#define NGGODHOFOND_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14EB03D0)
#define NGGODHOFOND_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14EB0500)
#define NGGODHOFOND_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14EB02C0)
#define NGGODHOFOND__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB0350)
#define NGGODHOFOND__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB03C0)

inline static constexpr unsigned int NGGODHOFOND_TypeDefinitionIndex = 57528;

class NGGODHOFOND : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1; // 0x0
	::System::UInt32 GFJCEOFBCHO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGGODHOFOND__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGODHOFOND__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGODHOFOND_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::UInt32 AKGACFIKNCC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGODHOFOND_AKGACFIKNCC_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGODHOFOND_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGODHOFOND_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGODHOFOND_KNGGFBIANFE_OFFSET))(this);
	}
};
