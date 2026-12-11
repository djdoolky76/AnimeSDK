#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0x9872680)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_GETALLLAYERDROPDOWN_OFFSET UNITYSDK_OFFSET(0x98725E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9872760)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0x9872820)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x98728C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0x9872810)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET UNITYSDK_OFFSET(0x98728D0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLayerMaskConfig_TypeDefinitionIndex = 21904;

	class HYGCameraLayerMaskConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::System::Int32 layer; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetAllLayerDropDown()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_GETALLLAYERDROPDOWN_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG_UNAPPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void __iFixBaseProxy_UnapplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALAYERMASKCONFIG___IFIXBASEPROXY_UNAPPLYDATA_OFFSET))(this, BB578268137759BE);
		}
	};
}
