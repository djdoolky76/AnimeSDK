#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1F313110)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_1__ONCHECKACCOUNT_B__15_OFFSET UNITYSDK_OFFSET(0x1F313120)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_1__ONCHECKACCOUNT_B__17_OFFSET UNITYSDK_OFFSET(0x1F313280)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass88_1_TypeDefinitionIndex = 21349;

	template <typename T>
	class LoginManager___c__DisplayClass88_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Action* OnBindMail; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__15()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_1__ONCHECKACCOUNT_B__15_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__17()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_1__ONCHECKACCOUNT_B__17_OFFSET))(this);
		}
	};
}
