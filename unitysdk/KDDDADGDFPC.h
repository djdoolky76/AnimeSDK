#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define KDDDADGDFPC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18F358E0)
#define KDDDADGDFPC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18F35770)
#define KDDDADGDFPC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18F35800)
#define KDDDADGDFPC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18F35670)
#define KDDDADGDFPC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18F35890)
#define KDDDADGDFPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F356F0)
#define KDDDADGDFPC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F35760)

inline static constexpr unsigned int KDDDADGDFPC_TypeDefinitionIndex = 73432;

class KDDDADGDFPC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC8; // 0x0
	::System::String* BGMJBPILAPC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDDDADGDFPC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDDADGDFPC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDDADGDFPC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDDADGDFPC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDDADGDFPC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KDDDADGDFPC_PJPMNEMEHCJ_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDDADGDFPC_DDIGBPNLHBD_OFFSET))(this);
	}
};
