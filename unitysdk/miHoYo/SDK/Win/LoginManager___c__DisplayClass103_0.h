#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MiHoYo/SDK/UniWebViewMessage.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEE590)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__0_OFFSET UNITYSDK_OFFSET(0x13DEE5A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__1_OFFSET UNITYSDK_OFFSET(0x13DEEB70)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__2_OFFSET UNITYSDK_OFFSET(0x13DEEF50)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__3_OFFSET UNITYSDK_OFFSET(0x13DEEFD0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass103_0_TypeDefinitionIndex = 43785;

	class LoginManager___c__DisplayClass103_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* customCallback; // 0x10
		::MiHoYo::SDK::Web* web; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__CTOR_OFFSET))(this);
		}

		::System::Void _ForgetPassword_b__0(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__0_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void _ForgetPassword_b__1(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__1_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean _ForgetPassword_b__2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__2_OFFSET))(this);
		}

		::System::Void _ForgetPassword_b__3(::MiHoYo::SDK::Web* BAB21A90D9E70EC9, ::MiHoYo::SDK::UniWebViewMessage E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS103_0__FORGETPASSWORD_B__3_OFFSET))(this, BAB21A90D9E70EC9, E4F2DCCA5EBA2BCF);
		}
	};
}
