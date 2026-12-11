#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_ENSUREVOLUMEPROFILEALLOCATOR_OFFSET UNITYSDK_OFFSET(0x9A83E60)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_RETURNPOOLEDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x9A83F50)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_RETURNPROFILE_OFFSET UNITYSDK_OFFSET(0x9A82190)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_TAKEPROFILE_OFFSET UNITYSDK_OFFSET(0x9A832E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVolumeProfile_RealTimeVolumeProfilePool_TypeDefinitionIndex = 2179;

	class EnvironmentVolumeProfile_RealTimeVolumeProfilePool : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_s_volumeProfileAllocatorReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentVolumeProfile_RealTimeVolumeProfilePool_TypeDefinitionIndex)->GetStaticField(0x69F1, 1);
		}

		static ::System::Void EnsureVolumeProfileAllocator()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_ENSUREVOLUMEPROFILEALLOCATOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::VolumeProfile* TakeProfile()
		{
			return ((::UnityEngine::Rendering::VolumeProfile*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_TAKEPROFILE_OFFSET))();
		}

		static ::System::Void ReturnProfile(::UnityEngine::Rendering::VolumeProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_RETURNPROFILE_OFFSET))(FB4CDA1520F3ECBF);
		}

		static ::System::Void ReturnPooledComponents(::UnityEngine::Rendering::VolumeProfile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE_REALTIMEVOLUMEPROFILEPOOL_RETURNPOOLEDCOMPONENTS_OFFSET))(FB4CDA1520F3ECBF);
		}
	};
}
