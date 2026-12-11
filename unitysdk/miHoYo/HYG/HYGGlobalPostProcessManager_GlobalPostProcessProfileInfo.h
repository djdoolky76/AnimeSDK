#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EGlobalPostProcessPriority.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_GLOBALPOSTPROCESSPROFILEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB55D860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGGlobalPostProcessManager_GlobalPostProcessProfileInfo_TypeDefinitionIndex = 7906;

	class HYGGlobalPostProcessManager_GlobalPostProcessProfileInfo : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeProfile* profile; // 0x10
		::miHoYo::HYG::EGlobalPostProcessPriority priority; // 0x18
		::System::Single weight; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGGLOBALPOSTPROCESSMANAGER_GLOBALPOSTPROCESSPROFILEINFO__CTOR_OFFSET))(this);
		}
	};
}
