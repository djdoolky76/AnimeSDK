#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CEDEEFACCKG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18006AA0)
#define CEDEEFACCKG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18006930)
#define CEDEEFACCKG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x180069C0)
#define CEDEEFACCKG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18006830)
#define CEDEEFACCKG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18006A50)
#define CEDEEFACCKG__CCTOR_OFFSET UNITYSDK_OFFSET(0x180068B0)
#define CEDEEFACCKG__CTOR_OFFSET UNITYSDK_OFFSET(0x18006920)

inline static constexpr unsigned int CEDEEFACCKG_TypeDefinitionIndex = 76666;

class CEDEEFACCKG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA; // 0x0
	::System::UInt32 HPEOKPCJEOE; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEDEEFACCKG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEEFACCKG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEEFACCKG_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEEFACCKG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEEFACCKG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 OHNGFMLDIHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CEDEEFACCKG_PJPMNEMEHCJ_OFFSET))(this, OHNGFMLDIHJ);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDEEFACCKG_DDIGBPNLHBD_OFFSET))(this);
	}
};
