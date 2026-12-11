#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define A0E550812021C747_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0xC655780)
#define A0E550812021C747_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0xC655B20)
#define A0E550812021C747__CTOR_OFFSET UNITYSDK_OFFSET(0xC655B00)

inline static constexpr unsigned int A0E550812021C747_TypeDefinitionIndex = 13625;

class A0E550812021C747 : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
{
public:
	::System::Single F59E3F979E710AF7; // 0x10
	::System::Single AB3E6EE097710B1E; // 0x14
	::System::Single E34353A9485486FB; // 0x18
	::System::Single B52285BD1F93BE32; // 0x1C
	::System::Single ECDB8FCA4929E7A8; // 0x20
	::System::Single EB5151F1FE6642FE; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0E550812021C747__CTOR_OFFSET))(this);
	}

	::System::Void A2B973AD1704E21D(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + A0E550812021C747_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void E57AC295FD6886D0(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + A0E550812021C747_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}
};
