#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define BFC5D46C7843E968_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0xCA842E0)
#define BFC5D46C7843E968_BA19E9722B3DED48_OFFSET UNITYSDK_OFFSET(0xCA844A0)
#define BFC5D46C7843E968_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0xCA842D0)
#define BFC5D46C7843E968_EFA984865B97D0A7_OFFSET UNITYSDK_OFFSET(0xCA84400)
#define BFC5D46C7843E968__CTOR_OFFSET UNITYSDK_OFFSET(0xCA842C0)

inline static constexpr unsigned int BFC5D46C7843E968_TypeDefinitionIndex = 1563;

class BFC5D46C7843E968 : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
{
public:
	::System::Single BD7BC196AF895F4E; // 0x10
	::System::Boolean EABAEB61F4E8166B; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single E221794047AC80A2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFC5D46C7843E968__CTOR_OFFSET))(this);
	}

	::System::Void E57AC295FD6886D0(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + BFC5D46C7843E968_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A2B973AD1704E21D(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + BFC5D46C7843E968_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void EFA984865B97D0A7(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + BFC5D46C7843E968_EFA984865B97D0A7_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void BA19E9722B3DED48(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + BFC5D46C7843E968_BA19E9722B3DED48_OFFSET))(this, BB578268137759BE);
	}
};
