#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_VOLCASRCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x84819F0)
#define MIHOYO_SDK_VOLCASRCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x84B92E0)
#define MIHOYO_SDK_VOLCASRCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84819C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcASRConfig_TypeDefinitionIndex = 46709;

	class VolcASRConfig : public ::System::Object
	{
	public:
		::System::String* language; // 0x10
		::System::String* wordTableLanguage; // 0x18
		::System::Boolean enableStreamMode; // 0x20
		::System::Boolean enableItn; // 0x21
		::System::Boolean enablePunc; // 0x22
		::System::Boolean enableDdc; // 0x23
		::System::Int32 endWindowSize; // 0x24
		::System::Boolean enableDoubleAsync; // 0x28
		::System::Boolean enableNonstream; // 0x29
		::System::Boolean enableTraditionalChineseOutput; // 0x2A
		::System::Boolean enableAutoLangDetect; // 0x2B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCASRCONFIG__CTOR_OFFSET))(this);
		}

		::MiHoYo::SDK::VolcASRConfig* Clone()
		{
			return ((::MiHoYo::SDK::VolcASRConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCASRCONFIG_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCASRCONFIG_TOSTRING_OFFSET))(this);
		}
	};
}
