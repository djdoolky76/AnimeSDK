#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PJNKHENIIFK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1D0BE330)
#define PJNKHENIIFK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D0BE210)
#define PJNKHENIIFK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D0BE2A0)
#define PJNKHENIIFK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D0BE110)
#define PJNKHENIIFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D0BE190)
#define PJNKHENIIFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BE200)

inline static constexpr unsigned int PJNKHENIIFK_TypeDefinitionIndex = 44940;

class PJNKHENIIFK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x23; // 0x0
	::System::Boolean DGKOLLECLCH; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJNKHENIIFK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNKHENIIFK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNKHENIIFK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNKHENIIFK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNKHENIIFK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNKHENIIFK_DDIGBPNLHBD_OFFSET))(this);
	}
};
