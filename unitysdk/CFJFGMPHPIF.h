#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CFJFGMPHPIF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14256090)
#define CFJFGMPHPIF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14255F70)
#define CFJFGMPHPIF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14256000)
#define CFJFGMPHPIF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14255E80)
#define CFJFGMPHPIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14255EF0)
#define CFJFGMPHPIF__CTOR_OFFSET UNITYSDK_OFFSET(0x14255F60)

inline static constexpr unsigned int CFJFGMPHPIF_TypeDefinitionIndex = 41198;

class CFJFGMPHPIF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x24; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFJFGMPHPIF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJFGMPHPIF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJFGMPHPIF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJFGMPHPIF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJFGMPHPIF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJFGMPHPIF_DDIGBPNLHBD_OFFSET))(this);
	}
};
