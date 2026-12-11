#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED2390)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__13_OFFSET UNITYSDK_OFFSET(0x13ED2860)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__14_OFFSET UNITYSDK_OFFSET(0x13ED28E0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_6_TypeDefinitionIndex = 44197;

	class ComboManager___c__DisplayClass21_6 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals6; // 0x10
		::MiHoYo::SDK::JSONNode* extInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__13()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__13_OFFSET))(this);
		}

		::System::Void _Login_b__14()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_6__LOGIN_B__14_OFFSET))(this);
		}
	};
}
