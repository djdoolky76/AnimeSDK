#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::HYGCamera { class CameraTagManager; }

#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xABE5C00)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xABE5C20)
#define GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER___C___CCTOR_B__67_0_OFFSET UNITYSDK_OFFSET(0xABE5C30)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int CameraTagManager___c_TypeDefinitionIndex = 4479;

	class CameraTagManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CameraTagManager___c_TypeDefinitionIndex)->GetStaticField(0xB0D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER___C__CTOR_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTagManager* __cctor_b__67_0()
		{
			return ((::GameModules::HYGCamera::CameraTagManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGMANAGER___C___CCTOR_B__67_0_OFFSET))(this);
		}
	};
}
