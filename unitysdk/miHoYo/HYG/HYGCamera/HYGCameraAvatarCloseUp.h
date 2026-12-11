#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/AvatarSphericalCameraConfig.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"
#include "unitysdk/AE28E81429549787.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_APPLYCONFIG_OFFSET UNITYSDK_OFFSET(0xB7A7E00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_APPLYCURCONFIGINTERNAL_OFFSET UNITYSDK_OFFSET(0xB7A79A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7A8490)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB7A81F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB7A7C70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_OVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0xB7A8340)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A8550)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7A7C60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB7A81E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB7A8330)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraAvatarCloseUp_TypeDefinitionIndex = 8786;

	class HYGCameraAvatarCloseUp : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::miHoYo::HYG::HYGCamera::AvatarSphericalCameraConfig config; // 0x18
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig _curConfig; // 0x20
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig _initialConfig; // 0x5C
		::miHoYo::HYG::Entities::Entity _target; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP__CTOR_OFFSET))(this);
		}

		::System::Void ApplyCurConfigInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_APPLYCURCONFIGINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void ApplyConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_APPLYCONFIG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OverrideConfig(::AE28E81429549787 BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::AE28E81429549787))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_OVERRIDECONFIG_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAAVATARCLOSEUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
