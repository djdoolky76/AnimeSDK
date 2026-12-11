#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS27_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED3030)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS27_1__ONREQUESTCOMBOLOGIN_B__1_OFFSET UNITYSDK_OFFSET(0x13ED3040)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass27_1_TypeDefinitionIndex = 44201;

	class ComboManager___c__DisplayClass27_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::JSONNode* extInfo; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS27_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnRequestComboLogin_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS27_1__ONREQUESTCOMBOLOGIN_B__1_OFFSET))(this);
		}
	};
}
