#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/miHoYo/HYG/DitherShapeType.h"
#include "unitysdk/F26F92CA59D44166.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class BoxDitherShapeConfig; }
namespace miHoYo::HYG { class SphereDitherShapeConfig; }
namespace miHoYo::HYG { class WholeDitherContext; }
namespace miHoYo::HYG::HYGCamera { class BoxDitherVolumeConfig; }
namespace miHoYo::HYG::HYGCamera { class SphereDitherVolumeConfig; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_APPENDDITHERWHITELIST_OFFSET UNITYSDK_OFFSET(0xBCC31F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xBCC3390)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC3080)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_LATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xBCC3980)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBCC33A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBCC3670)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC3940)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC3660)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_LATEUPDATEDATA_OFFSET UNITYSDK_OFFSET(0xBCC3970)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBCC31E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBCC3070)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraVolumeDither_TypeDefinitionIndex = 10466;

	class HYGCameraVolumeDither : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::miHoYo::HYG::SphereDitherShapeConfig* _sphereShapeConfig; // 0x18
		::miHoYo::HYG::HYGCamera::BoxDitherVolumeConfig* boxDitherConfig; // 0x20
		::miHoYo::HYG::BoxDitherShapeConfig* _boxShapeConfig; // 0x28
		::System::String* ditherContextName; // 0x30
		::miHoYo::HYG::WholeDitherContext* _wholeDitherContext; // 0x38
		::miHoYo::HYG::HYGCamera::SphereDitherVolumeConfig* sphereDitherConfig; // 0x40
		::miHoYo::HYG::DitherShapeType shapeType; // 0x48
		::System::Int32 shapeTypeWarning; // 0x4C
		::System::Single delayTimer; // 0x50
		::System::Single delayUpdate; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void AppendDitherWhiteList(::F26F92CA59D44166 E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::F26F92CA59D44166))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_APPENDDITHERWHITELIST_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_LateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER___IFIXBASEPROXY_LATEUPDATEDATA_OFFSET))(this);
		}

		::System::Void LateUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAVOLUMEDITHER_LATEUPDATEDATA_OFFSET))(this);
		}
	};
}
