#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_WHOLEDITHEREXTENDCONTEXT_GET_CAPSULEOVERLAPDIR_OFFSET UNITYSDK_OFFSET(0xD4A1D90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_WHOLEDITHEREXTENDCONTEXT_GET_CAPSULEOVERLAPDISTANCE_OFFSET UNITYSDK_OFFSET(0xD4A1E20)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_WHOLEDITHEREXTENDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A1E60)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraDialogControl_WholeDitherExtendContext_TypeDefinitionIndex = 18681;

	class HYGCameraDialogControl_WholeDitherExtendContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* whiteList; // 0x10
		::System::String* contextName; // 0x18
		::UnityEngine::Vector3 capsuleOverlapStartPos; // 0x20
		::System::Single capsuleRadius; // 0x2C
		::UnityEngine::Vector3 capsuleOverlapEndPos; // 0x30
		::UnityEngine::Vector3 lookAt; // 0x3C
		::System::Single lengthModify; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_WHOLEDITHEREXTENDCONTEXT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_capsuleOverlapDir()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_WHOLEDITHEREXTENDCONTEXT_GET_CAPSULEOVERLAPDIR_OFFSET))(this);
		}

		::System::Single get_capsuleOverlapDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERADIALOGCONTROL_WHOLEDITHEREXTENDCONTEXT_GET_CAPSULEOVERLAPDISTANCE_OFFSET))(this);
		}
	};
}
