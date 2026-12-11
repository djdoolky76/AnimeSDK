#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_2__CTOR_OFFSET UNITYSDK_OFFSET(0x13ECEDA0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_2__LOGIN_B__3_OFFSET UNITYSDK_OFFSET(0x13ED2620)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_2_TypeDefinitionIndex = 44193;

	class ComboManager___c__DisplayClass21_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::MiHoYo::SDK::JSONNode* extInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_2__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_2__LOGIN_B__3_OFFSET))(this);
		}
	};
}
