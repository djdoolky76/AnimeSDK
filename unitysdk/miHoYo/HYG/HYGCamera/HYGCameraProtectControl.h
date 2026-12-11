#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::HYGCamera { class PredictProtectConfig; }
namespace miHoYo::HYG::HYGCamera { class ProtectPushRecoverConfig; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5CA390)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB5CA150)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB5CA230)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xB5CA0D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5CA380)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB5CA370)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB5CA4E0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraProtectControl_TypeDefinitionIndex = 8089;

	class HYGCameraProtectControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig* PushRecoverConfig; // 0x18
		::miHoYo::HYG::HYGCamera::PredictProtectConfig* PredictProtectConfig; // 0x20
		::System::Boolean OverridePredictProtectConfig; // 0x28
		::System::Boolean EnablePushAndRecover; // 0x29
		::System::Boolean EnablePredictProtect; // 0x2A
		::System::Boolean OverridePushRecoverConfig; // 0x2B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAPROTECTCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}
	};
}
