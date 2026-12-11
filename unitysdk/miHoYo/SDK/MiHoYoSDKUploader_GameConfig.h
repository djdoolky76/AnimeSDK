#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GAMECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84105C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKUploader_GameConfig_TypeDefinitionIndex = 46287;

	class MiHoYoSDKUploader_GameConfig : public ::System::Object
	{
	public:
		::System::String* m_strSignAppKey; // 0x10
		::System::String* m_strBiz; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_GAMECONFIG__CTOR_OFFSET))(this);
		}
	};
}
