#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EEDLOMKKEID_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15561900)
#define EEDLOMKKEID_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15561870)
#define EEDLOMKKEID_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15561A00)
#define EEDLOMKKEID_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15561760)
#define EEDLOMKKEID_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x155619A0)
#define EEDLOMKKEID__CCTOR_OFFSET UNITYSDK_OFFSET(0x155617F0)
#define EEDLOMKKEID__CTOR_OFFSET UNITYSDK_OFFSET(0x15561860)

inline static constexpr unsigned int EEDLOMKKEID_TypeDefinitionIndex = 62654;

class EEDLOMKKEID : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10C; // 0x0
	::System::Boolean FIOLOKKBKFD; // 0x20
	::System::Boolean EOAGAIHMGDB; // 0x21
	::System::Boolean CKKCMBMJILD; // 0x22

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEDLOMKKEID__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLOMKKEID__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLOMKKEID_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLOMKKEID_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLOMKKEID_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean KECPIAOGCHC, ::System::Boolean LMALIHKMMDC, ::System::Boolean EAKOOMFOKKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EEDLOMKKEID_PJPMNEMEHCJ_OFFSET))(this, KECPIAOGCHC, LMALIHKMMDC, EAKOOMFOKKP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLOMKKEID_KNGGFBIANFE_OFFSET))(this);
	}
};
