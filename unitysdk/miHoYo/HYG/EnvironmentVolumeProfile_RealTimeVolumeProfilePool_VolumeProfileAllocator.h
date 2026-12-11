#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_VOLUMEPROFILEALLOCATOR_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x9A841B0)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_VOLUMEPROFILEALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9A83F40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVolumeProfile_RealTimeVolumeProfilePool_VolumeProfileAllocator_TypeDefinitionIndex = 2178;

	class EnvironmentVolumeProfile_RealTimeVolumeProfilePool_VolumeProfileAllocator : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_VOLUMEPROFILEALLOCATOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeProfile* Allocate()
		{
			return ((::UnityEngine::Rendering::VolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_VOLUMEPROFILEALLOCATOR_ALLOCATE_OFFSET))(this);
		}
	};
}
