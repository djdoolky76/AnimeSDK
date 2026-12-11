#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS46_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13EA7B10)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS46_1__ONHOYOPASSVERIFICATION_B__1_OFFSET UNITYSDK_OFFSET(0x13EB4690)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass46_1_TypeDefinitionIndex = 44164;

	class LoginManager___c__DisplayClass46_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::MiHoYo::SDK::JSONNode* verifyObj; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS46_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnHoYoPassVerification_b__1(::System::Int32 EFF6FE5826549D43, ::System::String* B46DABB7793F3441)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS46_1__ONHOYOPASSVERIFICATION_B__1_OFFSET))(this, EFF6FE5826549D43, B46DABB7793F3441);
		}
	};
}
