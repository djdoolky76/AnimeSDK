#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SETTINGMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xACBFB50)
#define MIHOYO_HYG_SETTINGMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xACBFC00)
#define MIHOYO_HYG_SETTINGMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xACBFCA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingModule_TypeDefinitionIndex = 4858;

	class SettingModule : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGMODULE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGMODULE_CREATE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGMODULE_DESTROY_OFFSET))(this);
		}
	};
}
