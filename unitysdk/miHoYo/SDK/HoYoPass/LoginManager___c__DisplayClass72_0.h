#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace MiHoYo::SDK::HoYoPass { class LoginManager; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS72_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13EB0220)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS72_0__SECURITYVERIFICATION_B__0_OFFSET UNITYSDK_OFFSET(0x13EB7A30)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS72_0__SECURITYVERIFICATION_B__1_OFFSET UNITYSDK_OFFSET(0x13EB7B00)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass72_0_TypeDefinitionIndex = 44179;

	class LoginManager___c__DisplayClass72_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::String*>* callback; // 0x10
		::MiHoYo::SDK::HoYoPass::LoginManager* __4__this; // 0x18
		::System::String* actionTicket; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS72_0__CTOR_OFFSET))(this);
		}

		::System::Void _SecurityVerification_b__0(::System::Int32 EFF6FE5826549D43, ::System::String* F001312809ED3B48, ::MiHoYo::SDK::JSONNode* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS72_0__SECURITYVERIFICATION_B__0_OFFSET))(this, EFF6FE5826549D43, F001312809ED3B48, EA4F97DD668BF1E6);
		}

		::System::Void _SecurityVerification_b__1(::MiHoYo::SDK::Web* F497587BE23C8687, ::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS72_0__SECURITYVERIFICATION_B__1_OFFSET))(this, F497587BE23C8687, B689296A1EA608B3);
		}
	};
}
