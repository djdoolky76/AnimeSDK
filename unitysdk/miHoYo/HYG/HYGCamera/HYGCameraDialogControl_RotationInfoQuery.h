#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraDialogControl_DialogCamPositionQueryBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraDialogControl_DialogCamPositionContext; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ROTATIONINFOQUERY_GETFITPOSITION_OFFSET UNITYSDK_OFFSET(0xD4A2F80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ROTATIONINFOQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4A3440)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ROTATIONINFOQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A3540)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_RotationInfoQuery_TypeDefinitionIndex = 18686;

	class HYGCameraDialogControl_RotationInfoQuery : public ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionQueryBase
	{
	public:
		::System::Int32 totalStep; // 0x10
		::System::Single startAngle; // 0x14
		::System::Single deltaAngle; // 0x18
		::System::Single armLength; // 0x1C
		::System::Single armHeight; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ROTATIONINFOQUERY__CTOR_OFFSET))(this);
		}

		::System::Boolean GetFitPosition(::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext* EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& F56CDCDA08F97A83)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ROTATIONINFOQUERY_GETFITPOSITION_OFFSET))(this, EFF8DE3240CAF48C, F56CDCDA08F97A83);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_ROTATIONINFOQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
