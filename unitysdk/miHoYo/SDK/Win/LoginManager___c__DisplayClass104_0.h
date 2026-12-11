#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MiHoYo/SDK/UniWebViewMessage.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace MiHoYo::SDK::Win { class LoginManager; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS104_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEF4A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS104_0__REGISTERACCOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x13DEF4B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS104_0__REGISTERACCOUNT_B__1_OFFSET UNITYSDK_OFFSET(0x13DEFBA0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass104_0_TypeDefinitionIndex = 43786;

	class LoginManager___c__DisplayClass104_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Web* web; // 0x10
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x18
		::System::Action_2<::System::String*, ::System::Boolean>* customCallback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS104_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterAccount_b__0(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS104_0__REGISTERACCOUNT_B__0_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void _RegisterAccount_b__1(::MiHoYo::SDK::Web* BAB21A90D9E70EC9, ::MiHoYo::SDK::UniWebViewMessage E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS104_0__REGISTERACCOUNT_B__1_OFFSET))(this, BAB21A90D9E70EC9, E4F2DCCA5EBA2BCF);
		}
	};
}
