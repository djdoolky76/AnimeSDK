#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraDialogControl_DialogCamPositionContext; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCATEGORY_GETCAMPOSITION_OFFSET UNITYSDK_OFFSET(0xD49F390)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCATEGORY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4A21A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCATEGORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A22D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_DialogCamPositionCategory_TypeDefinitionIndex = 18683;

	class HYGCameraDialogControl_DialogCamPositionCategory : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext* _context; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* scorings; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* querys; // 0x20
		::System::Boolean useHighScorePoint; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single minSatisfyScore; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCATEGORY__CTOR_OFFSET))(this);
		}

		::System::Boolean GetCamPosition(::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext* EFF8DE3240CAF48C, ::UnityEngine::Vector3& AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDialogControl_DialogCamPositionContext*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCATEGORY_GETCAMPOSITION_OFFSET))(this, EFF8DE3240CAF48C, AF78CCBDE604A425);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_DIALOGCAMPOSITIONCATEGORY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
