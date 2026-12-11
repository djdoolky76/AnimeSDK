#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraDialogControl_DialogCamPositionScoringBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraDialogControl_DialogCamPositionContext; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING_EASYRAYCAST_OFFSET UNITYSDK_OFFSET(0xD4A3810)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4A3960)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING_SCORINGINTERNAL_OFFSET UNITYSDK_OFFSET(0xD4A3560)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A3A50)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_RaycastLayerScoring_TypeDefinitionIndex = 18688;

	class HYGCameraDialogControl_RaycastLayerScoring : public ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionScoringBase
	{
	public:
		::System::Single baseScore; // 0x20
		::System::Single failedScore; // 0x24
		::UnityEngine::LayerMask layerMask; // 0x28
		::System::Boolean inverseScore; // 0x2C
		::System::Boolean enableFailedScoring; // 0x2D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING__CTOR_OFFSET))(this);
		}

		::System::Boolean ScoringInternal(::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING_SCORINGINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Boolean EasyRayCast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING_EASYRAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, A0B637322D792280);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_RAYCASTLAYERSCORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
