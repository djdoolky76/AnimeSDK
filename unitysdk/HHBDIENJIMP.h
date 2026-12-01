#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/OFAPCAIDGHN.h"

#define HHBDIENJIMP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1696C590)
#define HHBDIENJIMP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1696C500)
#define HHBDIENJIMP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1696C630)
#define HHBDIENJIMP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1696C440)
#define HHBDIENJIMP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1696C6C0)
#define HHBDIENJIMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1696C480)
#define HHBDIENJIMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1696C4F0)

inline static constexpr unsigned int HHBDIENJIMP_TypeDefinitionIndex = 70281;

class HHBDIENJIMP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10D; // 0x0
	::System::Int32 GACBKHHHHFA; // 0x20
	::OFAPCAIDGHN KFNEAKFMCAD; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHBDIENJIMP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBDIENJIMP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBDIENJIMP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBDIENJIMP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBDIENJIMP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBDIENJIMP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::OFAPCAIDGHN CDFDNPODDCK, ::System::Int32 NPHCBCHLPIH)
	{
		return ((::System::Void(*)(::PVOID, ::OFAPCAIDGHN, ::System::Int32))((::PBYTE)hIl2Cpp + HHBDIENJIMP_PJPMNEMEHCJ_OFFSET))(this, CDFDNPODDCK, NPHCBCHLPIH);
	}
};
