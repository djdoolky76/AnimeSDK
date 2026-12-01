#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FGOHMMJNADP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x184DC5C0)
#define FGOHMMJNADP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x184DC4A0)
#define FGOHMMJNADP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x184DC530)
#define FGOHMMJNADP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x184DC3A0)
#define FGOHMMJNADP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x184DC660)
#define FGOHMMJNADP__CCTOR_OFFSET UNITYSDK_OFFSET(0x184DC420)
#define FGOHMMJNADP__CTOR_OFFSET UNITYSDK_OFFSET(0x184DC490)

inline static constexpr unsigned int FGOHMMJNADP_TypeDefinitionIndex = 52585;

class FGOHMMJNADP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xFA; // 0x0
	::System::UInt32 MJBOOMGGMFH; // 0x20
	::System::UInt32 BFHPEFBFGJA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGOHMMJNADP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMMJNADP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMMJNADP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMMJNADP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMMJNADP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOHMMJNADP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACFLCLBGOKB, ::System::UInt32 JDDKMGHMCKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FGOHMMJNADP_PJPMNEMEHCJ_OFFSET))(this, ACFLCLBGOKB, JDDKMGHMCKC);
	}
};
