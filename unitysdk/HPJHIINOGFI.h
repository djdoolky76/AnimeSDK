#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HPJHIINOGFI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13071CB0)
#define HPJHIINOGFI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13071BE0)
#define HPJHIINOGFI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13071D50)
#define HPJHIINOGFI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13071AF0)
#define HPJHIINOGFI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13071C70)
#define HPJHIINOGFI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13071B60)
#define HPJHIINOGFI__CTOR_OFFSET UNITYSDK_OFFSET(0x13071BD0)

inline static constexpr unsigned int HPJHIINOGFI_TypeDefinitionIndex = 84722;

class HPJHIINOGFI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x169; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPJHIINOGFI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJHIINOGFI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJHIINOGFI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJHIINOGFI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJHIINOGFI_PJPMNEMEHCJ_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJHIINOGFI_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJHIINOGFI_KNGGFBIANFE_OFFSET))(this);
	}
};
