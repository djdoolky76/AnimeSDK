#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
class PJPPLJDJMCI;

#define PCMBCLEBPOL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x17A5CD30)
#define PCMBCLEBPOL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17A5CCA0)
#define PCMBCLEBPOL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17A5CDD0)
#define PCMBCLEBPOL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17A5CBA0)
#define PCMBCLEBPOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A5CC20)
#define PCMBCLEBPOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5CC90)

inline static constexpr unsigned int PCMBCLEBPOL_TypeDefinitionIndex = 59881;

class PCMBCLEBPOL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x102; // 0x0
	::PJPPLJDJMCI* ILEDBPEHOIK; // 0x20
	::GKMDNEFCPIN* GPNGAJHEPEC; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCMBCLEBPOL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMBCLEBPOL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMBCLEBPOL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMBCLEBPOL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMBCLEBPOL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMBCLEBPOL_KNGGFBIANFE_OFFSET))(this);
	}
};
