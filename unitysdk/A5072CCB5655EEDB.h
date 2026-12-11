#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define A5072CCB5655EEDB_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0xAE5EE40)
#define A5072CCB5655EEDB_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0xAE5EE30)
#define A5072CCB5655EEDB__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5EF40)

inline static constexpr unsigned int A5072CCB5655EEDB_TypeDefinitionIndex = 5473;

class A5072CCB5655EEDB : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
{
public:
	::System::Single B4F6BF18DF9125AC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5072CCB5655EEDB__CTOR_OFFSET))(this);
	}

	::System::Void E57AC295FD6886D0(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + A5072CCB5655EEDB_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A2B973AD1704E21D(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + A5072CCB5655EEDB_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}
};
