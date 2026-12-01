#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/LEJAFLOMBCN_HFDPKDGLCEH.h"
#include "unitysdk/MILDEAHBCHI.h"
#include "unitysdk/OPEHIJCECGF.h"

#define LEJAFLOMBCN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16533730)
#define LEJAFLOMBCN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x165336A0)
#define LEJAFLOMBCN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x165337D0)
#define LEJAFLOMBCN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16533590)
#define LEJAFLOMBCN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16533860)
#define LEJAFLOMBCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16533620)
#define LEJAFLOMBCN__CTOR_OFFSET UNITYSDK_OFFSET(0x16533690)

inline static constexpr unsigned int LEJAFLOMBCN_TypeDefinitionIndex = 59857;

class LEJAFLOMBCN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD2; // 0x0
	::System::UInt32 EFJGGKAOKAD; // 0x20
	::System::Boolean AIEBPPPDLCN; // 0x24
	::System::Boolean EFPLNPFPMHJ; // 0x25
	::System::Boolean FNOICCCGHAL; // 0x26
	::System::Byte _padding0[0x1];
	::System::UInt32 KNCMBHDKDKF; // 0x28
	::OPEHIJCECGF JPJMMEGNGDL; // 0x2C
	::MILDEAHBCHI EMNOPLOPGBK; // 0x30
	::LEJAFLOMBCN_HFDPKDGLCEH NLNHPFMPNLD; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEJAFLOMBCN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFLOMBCN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFLOMBCN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFLOMBCN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFLOMBCN_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJAFLOMBCN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::LEJAFLOMBCN_HFDPKDGLCEH EDLHIBBHHIK, ::MILDEAHBCHI KLCMONJPKDE, ::System::Boolean FNOICCCGHAL, ::System::Boolean AIEBPPPDLCN, ::OPEHIJCECGF JPJMMEGNGDL, ::System::Boolean EFPLNPFPMHJ)
	{
		return ((::System::Void(*)(::PVOID, ::LEJAFLOMBCN_HFDPKDGLCEH, ::MILDEAHBCHI, ::System::Boolean, ::System::Boolean, ::OPEHIJCECGF, ::System::Boolean))((::PBYTE)hIl2Cpp + LEJAFLOMBCN_PJPMNEMEHCJ_OFFSET))(this, EDLHIBBHHIK, KLCMONJPKDE, FNOICCCGHAL, AIEBPPPDLCN, JPJMMEGNGDL, EFPLNPFPMHJ);
	}
};
