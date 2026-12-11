#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSAUDIOMANAGERUTIL___C__DISPLAYCLASS38_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE8E70)
#define MIHOYO_HYG_LUABRIDGE_CSAUDIOMANAGERUTIL___C__DISPLAYCLASS38_0__PLAYDIALOGDUBBINGBYPATH_B__0_OFFSET UNITYSDK_OFFSET(0x9AEC960)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsAudioManagerUtil___c__DisplayClass38_0_TypeDefinitionIndex = 2387;

	class CsAudioManagerUtil___c__DisplayClass38_0 : public ::System::Object
	{
	public:
		::System::Int32 token; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAUDIOMANAGERUTIL___C__DISPLAYCLASS38_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _PlayDialogDubbingByPath_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAUDIOMANAGERUTIL___C__DISPLAYCLASS38_0__PLAYDIALOGDUBBINGBYPATH_B__0_OFFSET))(this);
		}
	};
}
