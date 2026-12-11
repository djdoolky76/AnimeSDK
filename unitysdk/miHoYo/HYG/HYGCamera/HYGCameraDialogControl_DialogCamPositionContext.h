#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCONTEXT_GET_LOOKATPOSITION_OFFSET UNITYSDK_OFFSET(0xD4A1E70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD49F380)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_DialogCamPositionContext_TypeDefinitionIndex = 18682;

	class HYGCameraDialogControl_DialogCamPositionContext : public ::System::Object
	{
	public:
		::System::Boolean pass; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single lookAtHeightOffset; // 0x14
		::UnityEngine::Vector3 scoringPosition; // 0x18
		::UnityEngine::Vector3 cameraForward; // 0x24
		::UnityEngine::Vector3 mainTalkerPosition; // 0x30
		::UnityEngine::Vector3 defaultPosition; // 0x3C
		::UnityEngine::Vector3 secondTalkerPosition; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCONTEXT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_lookAtPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCONTEXT_GET_LOOKATPOSITION_OFFSET))(this);
		}
	};
}
