#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraDialogControl_DialogCamPositionScoringBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraDialogControl_DialogCamPositionContext; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FACINGNPCSCORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4A3C80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FACINGNPCSCORING_SCORINGINTERNAL_OFFSET UNITYSDK_OFFSET(0xD4A3A60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FACINGNPCSCORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A3D30)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_FacingNpcScoring_TypeDefinitionIndex = 18689;

	class HYGCameraDialogControl_FacingNpcScoring : public ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionScoringBase
	{
	public:
		::System::Single baseScore; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FACINGNPCSCORING__CTOR_OFFSET))(this);
		}

		::System::Boolean ScoringInternal(::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FACINGNPCSCORING_SCORINGINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_FACINGNPCSCORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
