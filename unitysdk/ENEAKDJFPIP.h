#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENEAKDJFPIP_DCMLJKNFPGK.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ENEAKDJFPIP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x154D84B0)
#define ENEAKDJFPIP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x154D8340)
#define ENEAKDJFPIP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x154D83D0)
#define ENEAKDJFPIP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x154D8240)
#define ENEAKDJFPIP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x154D8460)
#define ENEAKDJFPIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x154D82C0)
#define ENEAKDJFPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x154D8330)

inline static constexpr unsigned int ENEAKDJFPIP_TypeDefinitionIndex = 67045;

class ENEAKDJFPIP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xFC; // 0x0
	::ENEAKDJFPIP_DCMLJKNFPGK HAOAONPBAOI; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENEAKDJFPIP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEAKDJFPIP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEAKDJFPIP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEAKDJFPIP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEAKDJFPIP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::ENEAKDJFPIP_DCMLJKNFPGK AOOAHBEEKCE)
	{
		return ((::System::Void(*)(::PVOID, ::ENEAKDJFPIP_DCMLJKNFPGK))((::PBYTE)hIl2Cpp + ENEAKDJFPIP_PJPMNEMEHCJ_OFFSET))(this, AOOAHBEEKCE);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEAKDJFPIP_DDIGBPNLHBD_OFFSET))(this);
	}
};
