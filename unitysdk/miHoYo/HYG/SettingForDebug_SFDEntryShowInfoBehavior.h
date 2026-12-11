#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SettingForDebug_ESFDEntryType.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSHOWINFOBEHAVIOR_GETENTRYTYPE_OFFSET UNITYSDK_OFFSET(0xA827B90)
#define MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSHOWINFOBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA827C30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_SFDEntryShowInfoBehavior_TypeDefinitionIndex = 3152;

	class SettingForDebug_SFDEntryShowInfoBehavior : public ::System::Object
	{
	public:
		::System::Func_1<::System::String*>* GetInfoFunc; // 0x10
		::System::Int32 TickFrameInternal; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSHOWINFOBEHAVIOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SettingForDebug_ESFDEntryType GetEntryType()
		{
			return ((::miHoYo::HYG::SettingForDebug_ESFDEntryType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGFORDEBUG_SFDENTRYSHOWINFOBEHAVIOR_GETENTRYTYPE_OFFSET))(this);
		}
	};
}
