#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraDOFSetting; }

#define MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING_GETDOFSETTING_OFFSET UNITYSDK_OFFSET(0x9D31240)
#define MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D31310)
#define MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING_UPDATEDOFSETTING_OFFSET UNITYSDK_OFFSET(0x9D30FD0)
#define MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x9D311E0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGFreelookRigDOFSetting_TypeDefinitionIndex = 22849;

	class HYGFreelookRigDOFSetting : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*>* rigsSettings; // 0x10
		::UnityEngine::AnimationCurve* bottomToMidCurve; // 0x18
		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* temp; // 0x20
		::UnityEngine::AnimationCurve* middleToTopCurve; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* UpdateDofSetting(::System::Single F5E974121A1BE4DD)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING_UPDATEDOFSETTING_OFFSET))(this, F5E974121A1BE4DD);
		}

		::System::Boolean GetDofSetting(::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting* FBB57872A8B7C604)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraDOFSetting*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING_GETDOFSETTING_OFFSET))(this, FBB57872A8B7C604);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGFREELOOKRIGDOFSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
