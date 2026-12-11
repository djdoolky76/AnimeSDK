#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONQUERYBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A22E0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_DialogCamPositionQueryBase_TypeDefinitionIndex = 18684;

	class HYGCameraDialogControl_DialogCamPositionQueryBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONQUERYBASE__CTOR_OFFSET))(this);
		}
	};
}
