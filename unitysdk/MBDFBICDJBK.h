#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;

#define MBDFBICDJBK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15D4A1A0)
#define MBDFBICDJBK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15D4A110)
#define MBDFBICDJBK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15D4A2F0)
#define MBDFBICDJBK_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x15D49F70)
#define MBDFBICDJBK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15D49FB0)
#define MBDFBICDJBK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15D4A240)
#define MBDFBICDJBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D4A090)
#define MBDFBICDJBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D4A100)

inline static constexpr unsigned int MBDFBICDJBK_TypeDefinitionIndex = 74348;

class MBDFBICDJBK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x4C; // 0x0
	::GKMDNEFCPIN* GPNGAJHEPEC; // 0x20
	::System::UInt32 HFIDDDLCBBM; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBDFBICDJBK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFBICDJBK__CTOR_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFBICDJBK_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFBICDJBK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFBICDJBK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFBICDJBK_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 EDBGJANPHHF, ::GKMDNEFCPIN* DAEIGAKFDBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + MBDFBICDJBK_PJPMNEMEHCJ_OFFSET))(this, EDBGJANPHHF, DAEIGAKFDBG);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBDFBICDJBK_KNGGFBIANFE_OFFSET))(this);
	}
};
