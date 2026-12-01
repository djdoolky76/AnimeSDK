#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFCHBAJNJNA.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/OBCPAKNBNIB.h"

#define HOFGLINBBEH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x11661C70)
#define HOFGLINBBEH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11661BE0)
#define HOFGLINBBEH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11661D10)
#define HOFGLINBBEH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11661AE0)
#define HOFGLINBBEH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x11661DA0)
#define HOFGLINBBEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x11661B60)
#define HOFGLINBBEH__CTOR_OFFSET UNITYSDK_OFFSET(0x11661BD0)

inline static constexpr unsigned int HOFGLINBBEH_TypeDefinitionIndex = 90731;

class HOFGLINBBEH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x11F; // 0x0
	::OBCPAKNBNIB OKOONIPCDJA; // 0x20
	::EFCHBAJNJNA ENNEKJCDMPJ; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOFGLINBBEH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFGLINBBEH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFGLINBBEH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFGLINBBEH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFGLINBBEH_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFGLINBBEH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::EFCHBAJNJNA ACEECFJMOMM, ::OBCPAKNBNIB IOOLFELDFFE)
	{
		return ((::System::Void(*)(::PVOID, ::EFCHBAJNJNA, ::OBCPAKNBNIB))((::PBYTE)hIl2Cpp + HOFGLINBBEH_PJPMNEMEHCJ_OFFSET))(this, ACEECFJMOMM, IOOLFELDFFE);
	}
};
