#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraDialogControl_DialogCamPositionContext; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONSCORINGBASE_CREATELINK_OFFSET UNITYSDK_OFFSET(0xD4A1EC0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONSCORINGBASE_SCORING_OFFSET UNITYSDK_OFFSET(0xD4A2070)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONSCORINGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A3550)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_DialogCamPositionScoringBase_TypeDefinitionIndex = 18687;

	class HYGCameraDialogControl_DialogCamPositionScoringBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionScoringBase* nextScoring; // 0x10
		::System::Single score; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONSCORINGBASE__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionScoringBase* CreateLink(::System::Collections::Generic::List_1<::System::Object*>* FD5E315F6FC75D09)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionScoringBase*(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONSCORINGBASE_CREATELINK_OFFSET))(FD5E315F6FC75D09);
		}

		::System::Single Scoring(::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONSCORINGBASE_SCORING_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
