#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_VCAMEXTRASTATE_CREATEPROFILECOPY_OFFSET UNITYSDK_OFFSET(0xD85EAB0)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_VCAMEXTRASTATE_DESTROYPROFILECOPY_OFFSET UNITYSDK_OFFSET(0xD85E920)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_VCAMEXTRASTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD85FB70)

namespace Cinemachine::PostFX
{
	inline static constexpr unsigned int CinemachineVolumeSettings_VcamExtraState_TypeDefinitionIndex = 57002;

	class CinemachineVolumeSettings_VcamExtraState : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeProfile* mProfileCopy; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_VCAMEXTRASTATE__CTOR_OFFSET))(this);
		}

		::System::Void CreateProfileCopy(::UnityEngine::Rendering::VolumeProfile* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_VCAMEXTRASTATE_CREATEPROFILECOPY_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void DestroyProfileCopy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_VCAMEXTRASTATE_DESTROYPROFILECOPY_OFFSET))(this);
		}
	};
}
