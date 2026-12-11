#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC81E840)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC81E9F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC81E9D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC81EAC0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLookAtOffsetConfig_TypeDefinitionIndex = 14434;

	class HYGCameraLookAtOffsetConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::UnityEngine::Vector3 lookAtOffset; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALOOKATOFFSETCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}
	};
}
