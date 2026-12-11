#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB241610)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___C__DISPLAYCLASS9_0__PRELOAD_B__0_OFFSET UNITYSDK_OFFSET(0xB241D30)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraReflectionProbe___c__DisplayClass9_0_TypeDefinitionIndex = 6774;

	class HYGCameraReflectionProbe___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::UInt64 generation; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _Preload_b__0(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___C__DISPLAYCLASS9_0__PRELOAD_B__0_OFFSET))(this, F53C488BAE32CF2B, B43ACA30C7AD4716, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}
