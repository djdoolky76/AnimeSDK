#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ONICCBEIAOP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15376F00)
#define ONICCBEIAOP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15376DE0)
#define ONICCBEIAOP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15376E70)
#define ONICCBEIAOP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15376CE0)
#define ONICCBEIAOP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15376FA0)
#define ONICCBEIAOP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15376D60)
#define ONICCBEIAOP__CTOR_OFFSET UNITYSDK_OFFSET(0x15376DD0)

inline static constexpr unsigned int ONICCBEIAOP_TypeDefinitionIndex = 73503;

class ONICCBEIAOP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE; // 0x0
	::System::Boolean FCFOCIMGHFN; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONICCBEIAOP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONICCBEIAOP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONICCBEIAOP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONICCBEIAOP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONICCBEIAOP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONICCBEIAOP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean OHICFDFDMME)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONICCBEIAOP_PJPMNEMEHCJ_OFFSET))(this, OHICFDFDMME);
	}
};
