#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::Win { class LoginManager; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS86_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEB2C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS86_0__REQUESTLOGINBYTOKEN_B__0_OFFSET UNITYSDK_OFFSET(0x13DEB2D0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass86_0_TypeDefinitionIndex = 43782;

	class LoginManager___c__DisplayClass86_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x10
		::MiHoYo::SDK::AccountModel* account; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS86_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestLoginByToken_b__0(::MiHoYo::SDK::NetworkResponseModelEx* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS86_0__REQUESTLOGINBYTOKEN_B__0_OFFSET))(this, A936280392CF0003);
		}
	};
}
