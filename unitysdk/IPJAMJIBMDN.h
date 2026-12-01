#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/NADPHCCAEHN.h"

#define IPJAMJIBMDN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14C04D30)
#define IPJAMJIBMDN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C04BB0)
#define IPJAMJIBMDN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C04CA0)
#define IPJAMJIBMDN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14C04AA0)
#define IPJAMJIBMDN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14C04C40)
#define IPJAMJIBMDN__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C04B30)
#define IPJAMJIBMDN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C04BA0)

inline static constexpr unsigned int IPJAMJIBMDN_TypeDefinitionIndex = 62536;

class IPJAMJIBMDN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE6; // 0x0
	::System::Boolean BCPKHHEAPJI; // 0x20
	::System::Byte _padding0[0x3];
	::NADPHCCAEHN AJDEJJONBGA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPJAMJIBMDN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAMJIBMDN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAMJIBMDN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAMJIBMDN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::NADPHCCAEHN CBJOJKDPCDO, ::System::Boolean DEHJNBKELML)
	{
		return ((::System::Void(*)(::PVOID, ::NADPHCCAEHN, ::System::Boolean))((::PBYTE)hIl2Cpp + IPJAMJIBMDN_PJPMNEMEHCJ_OFFSET))(this, CBJOJKDPCDO, DEHJNBKELML);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAMJIBMDN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJAMJIBMDN_DDIGBPNLHBD_OFFSET))(this);
	}
};
