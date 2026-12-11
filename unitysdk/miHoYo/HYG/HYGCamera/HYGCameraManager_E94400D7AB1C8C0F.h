#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_E94400D7AB1C8C0F_A804BAF241F8FE65_OFFSET UNITYSDK_OFFSET(0xD001090)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD001040)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD001080)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraManager_E94400D7AB1C8C0F_TypeDefinitionIndex = 1673;

	class HYGCameraManager_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::String*>** StaticGet_F7328836703BFAAF()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x105A0, 2);
		}
		static ::miHoYo::HYG::HYGCamera::HYGCameraManager_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::HYGCamera::HYGCameraManager_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x105A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::String* A804BAF241F8FE65()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_E94400D7AB1C8C0F_A804BAF241F8FE65_OFFSET))(this);
		}
	};
}
