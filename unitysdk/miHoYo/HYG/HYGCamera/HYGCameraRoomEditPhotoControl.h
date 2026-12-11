#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF1E430)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBF1E700)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBF1E520)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xBF1E500)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF1E510)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xBF1E930)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xBF1E6F0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraRoomEditPhotoControl_TypeDefinitionIndex = 11113;

	class HYGCameraRoomEditPhotoControl : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		::System::Boolean useOrthographic; // 0x18
		::System::Boolean _cachedOrthographic; // 0x19
		::System::Byte _padding0[0x2];
		::System::Single orthographicSize; // 0x1C
		::System::Single _cachedOrthographicSize; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAROOMEDITPHOTOCONTROL___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}
	};
}
