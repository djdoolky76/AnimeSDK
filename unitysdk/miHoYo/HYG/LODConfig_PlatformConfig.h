#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SkinQuality.h"

#define MIHOYO_HYG_LODCONFIG_PLATFORMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C8FD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LODConfig_PlatformConfig_TypeDefinitionIndex = 17912;

	class LODConfig_PlatformConfig : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* Distances; // 0x10
		::Il2CppArray<::UnityEngine::SkinQuality>* SkinQualities; // 0x18
		::System::Single ShadowCullDistance; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LODCONFIG_PLATFORMCONFIG__CTOR_OFFSET))(this);
		}
	};
}
