#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E22EA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL_PREUPDATEDATA_OFFSET UNITYSDK_OFFSET(0x9E22F60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x9E23230)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E23220)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL___IFIXBASEPROXY_PREUPDATEDATA_OFFSET UNITYSDK_OFFSET(0x9E23240)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLineAxisControl_TypeDefinitionIndex = 23074;

	class HYGCameraLineAxisControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::System::Boolean reverse; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void PreUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL_PREUPDATEDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_PreUpdateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERALINEAXISCONTROL___IFIXBASEPROXY_PREUPDATEDATA_OFFSET))(this);
		}
	};
}
