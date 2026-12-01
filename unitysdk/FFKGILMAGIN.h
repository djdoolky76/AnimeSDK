#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FFKGILMAGIN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16CAA280)
#define FFKGILMAGIN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16CAA160)
#define FFKGILMAGIN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16CAA1F0)
#define FFKGILMAGIN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16CAA070)
#define FFKGILMAGIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CAA0E0)
#define FFKGILMAGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x16CAA150)

inline static constexpr unsigned int FFKGILMAGIN_TypeDefinitionIndex = 79223;

class FFKGILMAGIN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x9F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFKGILMAGIN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKGILMAGIN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKGILMAGIN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKGILMAGIN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKGILMAGIN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKGILMAGIN_DDIGBPNLHBD_OFFSET))(this);
	}
};
