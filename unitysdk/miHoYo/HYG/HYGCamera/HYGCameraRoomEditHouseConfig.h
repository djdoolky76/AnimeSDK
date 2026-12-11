#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xB97E240)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG_GET_SCENERESIDS_OFFSET UNITYSDK_OFFSET(0xB97E1A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB97E3E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB97E1B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraRoomEditHouseConfig_TypeDefinitionIndex = 9582;

	class HYGCameraRoomEditHouseConfig : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* sceneResIds; // 0x18
		::System::Single minCameraDistanceToFocusPoint; // 0x20
		::System::Single pullSensitivity; // 0x24
		::System::Single moveLimitPaddingAtMaxDistance; // 0x28
		::System::Single moveSensitivity; // 0x2C
		::System::Single maxCameraDistanceToFocusPoint; // 0x30
		::System::Single moveLimitPaddingAtMinDistance; // 0x34
		::System::Single lerpSensitivity; // 0x38
		::System::Single rotateSensitivity; // 0x3C
		::System::Single defaultFocusHeightOffset; // 0x40
		::UnityEngine::Vector2 cameraPitchRange; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_SceneResIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG_GET_SCENERESIDS_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITHOUSECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
