#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AILMLOKEMKI.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/LLGDLKBEDBK.h"

#define LHKDNBDCNMI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13F40C50)
#define LHKDNBDCNMI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13F40B30)
#define LHKDNBDCNMI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13F40BC0)
#define LHKDNBDCNMI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13F40A30)
#define LHKDNBDCNMI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13F40CF0)
#define LHKDNBDCNMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F40AB0)
#define LHKDNBDCNMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13F40B20)

inline static constexpr unsigned int LHKDNBDCNMI_TypeDefinitionIndex = 74744;

class LHKDNBDCNMI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x8; // 0x0
	::AILMLOKEMKI ENNEKJCDMPJ; // 0x20
	::LLGDLKBEDBK OKOONIPCDJA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHKDNBDCNMI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKDNBDCNMI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKDNBDCNMI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKDNBDCNMI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKDNBDCNMI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKDNBDCNMI_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::AILMLOKEMKI ACEECFJMOMM, ::LLGDLKBEDBK IOOLFELDFFE)
	{
		return ((::System::Void(*)(::PVOID, ::AILMLOKEMKI, ::LLGDLKBEDBK))((::PBYTE)hIl2Cpp + LHKDNBDCNMI_PJPMNEMEHCJ_OFFSET))(this, ACEECFJMOMM, IOOLFELDFFE);
	}
};
