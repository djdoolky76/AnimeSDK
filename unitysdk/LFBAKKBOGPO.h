#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LFBAKKBOGPO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19785740)
#define LFBAKKBOGPO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19785620)
#define LFBAKKBOGPO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x197856B0)
#define LFBAKKBOGPO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19785530)
#define LFBAKKBOGPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x197855A0)
#define LFBAKKBOGPO__CTOR_OFFSET UNITYSDK_OFFSET(0x19785610)

inline static constexpr unsigned int LFBAKKBOGPO_TypeDefinitionIndex = 46865;

class LFBAKKBOGPO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFBAKKBOGPO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBAKKBOGPO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBAKKBOGPO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBAKKBOGPO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBAKKBOGPO_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBAKKBOGPO_DDIGBPNLHBD_OFFSET))(this);
	}
};
