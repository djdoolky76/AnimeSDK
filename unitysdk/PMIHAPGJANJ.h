#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PMIHAPGJANJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14A9FA40)
#define PMIHAPGJANJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14A9F8D0)
#define PMIHAPGJANJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14A9F960)
#define PMIHAPGJANJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14A9F810)
#define PMIHAPGJANJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14A9F9F0)
#define PMIHAPGJANJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A9F850)
#define PMIHAPGJANJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9F8C0)

inline static constexpr unsigned int PMIHAPGJANJ_TypeDefinitionIndex = 95294;

class PMIHAPGJANJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x8E; // 0x0
	::System::Boolean KECPIAOGCHC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMIHAPGJANJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIHAPGJANJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIHAPGJANJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIHAPGJANJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIHAPGJANJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMIHAPGJANJ_PJPMNEMEHCJ_OFFSET))(this, KECPIAOGCHC);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIHAPGJANJ_DDIGBPNLHBD_OFFSET))(this);
	}
};
