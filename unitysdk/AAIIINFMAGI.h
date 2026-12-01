#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AAIIINFMAGI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x164C6840)
#define AAIIINFMAGI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x164C6690)
#define AAIIINFMAGI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x164C67B0)
#define AAIIINFMAGI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x164C6590)
#define AAIIINFMAGI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x164C6720)
#define AAIIINFMAGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x164C6610)
#define AAIIINFMAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x164C6680)

inline static constexpr unsigned int AAIIINFMAGI_TypeDefinitionIndex = 90915;

class AAIIINFMAGI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD6; // 0x0
	::System::UInt32 IKMIHJAHJCL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAIIINFMAGI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIIINFMAGI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIIINFMAGI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIIINFMAGI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 CPDLNCNODNC, ::System::UInt32 IKMIHJAHJCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AAIIINFMAGI_PJPMNEMEHCJ_OFFSET))(this, CPDLNCNODNC, IKMIHJAHJCL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIIINFMAGI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIIINFMAGI_DDIGBPNLHBD_OFFSET))(this);
	}
};
