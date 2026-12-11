#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraStateConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xB6221B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6223C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB622380)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET UNITYSDK_OFFSET(0xB6223B0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraFreelookRigsConfig_TypeDefinitionIndex = 8242;

	class HYGCameraFreelookRigsConfig : public ::miHoYo::HYG::HYGCamera::HYGCameraStateConfig
	{
	public:
		::Il2CppArray<::System::Object*>* orbits; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG_APPLYDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void __iFixBaseProxy_ApplyData(::miHoYo::HYG::HYGCamera::HYGCameraModuleData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraModuleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG___IFIXBASEPROXY_APPLYDATA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAFREELOOKRIGSCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
