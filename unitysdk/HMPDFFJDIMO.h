#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HMPDFFJDIMO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x173F2430)
#define HMPDFFJDIMO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x173F23A0)
#define HMPDFFJDIMO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x173F24D0)
#define HMPDFFJDIMO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x173F22A0)
#define HMPDFFJDIMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x173F2320)
#define HMPDFFJDIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x173F2390)

inline static constexpr unsigned int HMPDFFJDIMO_TypeDefinitionIndex = 90226;

class HMPDFFJDIMO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x6C; // 0x0
	::System::Boolean JPDCBEEINKJ; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMPDFFJDIMO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDFFJDIMO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDFFJDIMO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDFFJDIMO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDFFJDIMO_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDFFJDIMO_KNGGFBIANFE_OFFSET))(this);
	}
};
