#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_FD30DA9F47A9BBF3__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3BC380)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_FD30DA9F47A9BBF3__CTOR_OFFSET UNITYSDK_OFFSET(0xC3BC370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherRealTimeComponent_FD30DA9F47A9BBF3_TypeDefinitionIndex = 12653;

	class WeatherRealTimeComponent_FD30DA9F47A9BBF3 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_E6C035635D7878FE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(WeatherRealTimeComponent_FD30DA9F47A9BBF3_TypeDefinitionIndex)->GetStaticField(0x8868, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_FD30DA9F47A9BBF3__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_FD30DA9F47A9BBF3__CCTOR_OFFSET))();
		}
	};
}
