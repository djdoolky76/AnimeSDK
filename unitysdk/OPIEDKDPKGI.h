#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define OPIEDKDPKGI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17B5A660)
#define OPIEDKDPKGI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x17B5A4D0)
#define OPIEDKDPKGI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17B5A440)
#define OPIEDKDPKGI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17B5A5D0)
#define OPIEDKDPKGI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17B5A2C0)
#define OPIEDKDPKGI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17B5A570)
#define OPIEDKDPKGI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17B5A340)
#define OPIEDKDPKGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17B5A3C0)
#define OPIEDKDPKGI__CTOR_OFFSET UNITYSDK_OFFSET(0x17B5A430)

inline static constexpr unsigned int OPIEDKDPKGI_TypeDefinitionIndex = 86528;

class OPIEDKDPKGI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x108; // 0x0
	::System::Int32 HKGGLOBDECO; // 0x20
	::System::Int32 DMLPABNIHEI; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPIEDKDPKGI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 KHMNONJPMCJ, ::System::Int32 HOHDBLFDCLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_PJPMNEMEHCJ_OFFSET))(this, KHMNONJPMCJ, HOHDBLFDCLF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIEDKDPKGI_BAFJFFOCDAC_OFFSET))(this);
	}
};
