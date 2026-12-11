#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED0280)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4__LOGIN_B__8_OFFSET UNITYSDK_OFFSET(0x13ED2790)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_4_TypeDefinitionIndex = 44195;

	class ComboManager___c__DisplayClass21_4 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals4; // 0x10
		::MiHoYo::SDK::JSONNode* extInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_4__LOGIN_B__8_OFFSET))(this);
		}
	};
}
