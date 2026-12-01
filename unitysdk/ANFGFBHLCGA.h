#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ANFGFBHLCGA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18DB14C0)
#define ANFGFBHLCGA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18DB13A0)
#define ANFGFBHLCGA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18DB1430)
#define ANFGFBHLCGA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18DB12B0)
#define ANFGFBHLCGA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18DB1560)
#define ANFGFBHLCGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DB1320)
#define ANFGFBHLCGA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB1390)

inline static constexpr unsigned int ANFGFBHLCGA_TypeDefinitionIndex = 75122;

class ANFGFBHLCGA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6E; // 0x0
	::System::UInt32 PGCDIEAJCHF; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANFGFBHLCGA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFGFBHLCGA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFGFBHLCGA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFGFBHLCGA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFGFBHLCGA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFGFBHLCGA_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ANFGFBHLCGA_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF);
	}
};
