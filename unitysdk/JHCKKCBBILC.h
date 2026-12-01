#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_SpeedMode.h"

#define JHCKKCBBILC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1C3BE9B0)
#define JHCKKCBBILC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C3BE920)
#define JHCKKCBBILC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C3BEAB0)
#define JHCKKCBBILC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C3BE820)
#define JHCKKCBBILC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C3BEA50)
#define JHCKKCBBILC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3BE8A0)
#define JHCKKCBBILC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3BE910)

inline static constexpr unsigned int JHCKKCBBILC_TypeDefinitionIndex = 76860;

class JHCKKCBBILC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12B; // 0x0
	::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode LGLGBMMKABC; // 0x20
	::System::Int32 EOCOPGAEPOH; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHCKKCBBILC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCKKCBBILC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCKKCBBILC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCKKCBBILC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCKKCBBILC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 GNKFPHNMFBG, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode CBGPANMFMKI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode))((::PBYTE)hIl2Cpp + JHCKKCBBILC_PJPMNEMEHCJ_OFFSET))(this, GNKFPHNMFBG, CBGPANMFMKI);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCKKCBBILC_KNGGFBIANFE_OFFSET))(this);
	}
};
