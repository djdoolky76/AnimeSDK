#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }
namespace MiHoYo::SDK::Win { class LoginManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS78_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE78C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS78_0__REQUESTLOGINBYAUTHTICKET_B__0_OFFSET UNITYSDK_OFFSET(0x13DE78D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS78_0__REQUESTLOGINBYAUTHTICKET_G__SUCCESSCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x13DEA350)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass78_0_TypeDefinitionIndex = 43777;

	class LoginManager___c__DisplayClass78_0 : public ::System::Object
	{
	public:
		::System::String* loginType; // 0x10
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x18
		::System::String* traceId; // 0x20
		::MiHoYo::SDK::JSONObject* reportBody; // 0x28
		::System::String* authTicket; // 0x30
		::System::Action_1<::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*>* callback; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS78_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestLoginByAuthTicket_b__0(::MiHoYo::SDK::NetworkResponseModelEx* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS78_0__REQUESTLOGINBYAUTHTICKET_B__0_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _RequestLoginByAuthTicket_g__successCallback_1(::System::String* BFCCF207E9D678FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS78_0__REQUESTLOGINBYAUTHTICKET_G__SUCCESSCALLBACK_1_OFFSET))(this, BFCCF207E9D678FD);
		}
	};
}
