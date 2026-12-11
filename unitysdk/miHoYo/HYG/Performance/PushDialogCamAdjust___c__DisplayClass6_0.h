#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOptResult.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::Performance { class PushDialogCamAdjust; }

#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9841910)
#define MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___C__DISPLAYCLASS6_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x9841A00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PushDialogCamAdjust___c__DisplayClass6_0_TypeDefinitionIndex = 21803;

	class PushDialogCamAdjust___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::CameraTarget baseTarget; // 0x10
		::miHoYo::HYG::Performance::PushDialogCamAdjust* __4__this; // 0x58
		::miHoYo::HYG::HYGCamera::CameraTarget lookAtTarget; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81, ::miHoYo::HYG::HYGCamera::CameraOptResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHDIALOGCAMADJUST___C__DISPLAYCLASS6_0__INVOKE_B__0_OFFSET))(this, E4A1E691C4AF0F81, EA4F97DD668BF1E6);
		}
	};
}
