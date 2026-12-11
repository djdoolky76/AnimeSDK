#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/FurnitureSphericalCameraConfig.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"
#include "unitysdk/AE28E81429549787.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_APPLYCONFIG_OFFSET UNITYSDK_OFFSET(0xBC4D850)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_APPLYCURCONFIGINTERNAL_OFFSET UNITYSDK_OFFSET(0xBC4D4A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_GETLARGESTBOUNDDISTANCE_OFFSET UNITYSDK_OFFSET(0xBC4DB30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC4D750)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBC4CF70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBC4DD50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_OVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0xBC4D350)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_SETTARGETTORENDERERCENTER_OFFSET UNITYSDK_OFFSET(0xBC4D0B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBC4DD30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC4DD40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBC4D840)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBC4DD20)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraObjectCloseUp_TypeDefinitionIndex = 10370;

	class HYGCameraObjectCloseUp : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig _initialConfig; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _target; // 0x58
		::System::Single defaultBoundDistance; // 0x68
		::miHoYo::HYG::HYGCamera::FurnitureSphericalCameraConfig config; // 0x6C
		::System::Boolean shouldControlFollowAndLookAt; // 0x80
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig _curConfig; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP__CTOR_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void SetTargetToRendererCenter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_SETTARGETTORENDERERCENTER_OFFSET))(this);
		}

		::System::Void OverrideConfig(::AE28E81429549787 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::AE28E81429549787))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_OVERRIDECONFIG_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void ApplyConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_APPLYCONFIG_OFFSET))(this);
		}

		::System::Void ApplyCurConfigInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_APPLYCURCONFIGINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Single GetLargestBoundDistance(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_GETLARGESTBOUNDDISTANCE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAOBJECTCLOSEUP_ONSTATEENABLE_OFFSET))(this);
		}
	};
}
