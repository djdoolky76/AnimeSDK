#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS71_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13EB0210)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS71_0__THIRDPARTYACCOUNTBINDING_B__0_OFFSET UNITYSDK_OFFSET(0x13EB7270)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS71_0__THIRDPARTYACCOUNTBINDING_B__1_OFFSET UNITYSDK_OFFSET(0x13EB7470)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass71_0_TypeDefinitionIndex = 44178;

	class LoginManager___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::System::String* actionTicket; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS71_0__CTOR_OFFSET))(this);
		}

		::System::Void _ThirdpartyAccountBinding_b__0(::System::Int32 EFF6FE5826549D43, ::System::String* F001312809ED3B48, ::MiHoYo::SDK::JSONNode* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS71_0__THIRDPARTYACCOUNTBINDING_B__0_OFFSET))(this, EFF6FE5826549D43, F001312809ED3B48, EA4F97DD668BF1E6);
		}

		::System::Void _ThirdpartyAccountBinding_b__1(::MiHoYo::SDK::Web* F497587BE23C8687, ::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS71_0__THIRDPARTYACCOUNTBINDING_B__1_OFFSET))(this, F497587BE23C8687, B689296A1EA608B3);
		}
	};
}
