#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraAimScreenConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraLookAtOffsetConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define EF3DDD12872D8762_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0xC4832A0)
#define EF3DDD12872D8762_BA19E9722B3DED48_OFFSET UNITYSDK_OFFSET(0xC4833B0)
#define EF3DDD12872D8762_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0xC483460)
#define EF3DDD12872D8762_EFA984865B97D0A7_OFFSET UNITYSDK_OFFSET(0xC4833C0)
#define EF3DDD12872D8762__CTOR_OFFSET UNITYSDK_OFFSET(0xC483220)

inline static constexpr unsigned int EF3DDD12872D8762_TypeDefinitionIndex = 13008;

class EF3DDD12872D8762 : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
{
public:
	::miHoYo::HYG::HYGCamera::HYGCameraAimScreenConfig* F04A9B7232860660; // 0x10
	::miHoYo::HYG::HYGCamera::HYGCameraLookAtOffsetConfig* A45E41BB632C6ACB; // 0x18
	::System::Boolean B09419E0A73E617F; // 0x20
	::System::Boolean BDB8A5E30D7AFD10; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF3DDD12872D8762__CTOR_OFFSET))(this);
	}

	::System::Void A2B973AD1704E21D(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + EF3DDD12872D8762_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void BA19E9722B3DED48(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + EF3DDD12872D8762_BA19E9722B3DED48_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EFA984865B97D0A7(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + EF3DDD12872D8762_EFA984865B97D0A7_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void E57AC295FD6886D0(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + EF3DDD12872D8762_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}
};
