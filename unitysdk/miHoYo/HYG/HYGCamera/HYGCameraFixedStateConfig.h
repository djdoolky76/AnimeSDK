#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class HYGCameraFOVConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraFollowOffsetConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraLookAtOffsetConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC82D380)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC82D1C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC82D2F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xC82D1B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraFixedStateConfig_TypeDefinitionIndex = 14475;

	class HYGCameraFixedStateConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::miHoYo::HYG::HYGCamera::HYGCameraLookAtOffsetConfig* LookAtOffsetConfig; // 0x10
		::miHoYo::HYG::HYGCamera::HYGCameraFollowOffsetConfig* FollowOffsetConfig; // 0x18
		::miHoYo::HYG::HYGCamera::HYGCameraFOVConfig* FovConfig; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFIXEDSTATECONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
