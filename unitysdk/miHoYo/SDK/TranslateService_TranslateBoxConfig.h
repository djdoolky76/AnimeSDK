#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_TRANSLATESERVICE_TRANSLATEBOXCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x83C8910)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService_TranslateBoxConfig_TypeDefinitionIndex = 46031;

	class TranslateService_TranslateBoxConfig : public ::System::Object
	{
	public:
		::System::Boolean enable_local_cache; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_TRANSLATEBOXCONFIG__CTOR_OFFSET))(this);
		}
	};
}
