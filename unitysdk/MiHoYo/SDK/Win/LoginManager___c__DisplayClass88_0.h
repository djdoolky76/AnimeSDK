#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/LoginPattern.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class LoginDataModel; }
namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }
namespace MiHoYo::SDK::Win { class LoginManager; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1E122CA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x1E123630)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__10_OFFSET UNITYSDK_OFFSET(0x1E122F30)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__11_OFFSET UNITYSDK_OFFSET(0x1E123160)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__12_OFFSET UNITYSDK_OFFSET(0x1E123990)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__13_OFFSET UNITYSDK_OFFSET(0x1E1239D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__14_OFFSET UNITYSDK_OFFSET(0x1E124240)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__16_OFFSET UNITYSDK_OFFSET(0x1E1242E0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__18_OFFSET UNITYSDK_OFFSET(0x1E123E70)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__19_OFFSET UNITYSDK_OFFSET(0x1E123F10)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__1_OFFSET UNITYSDK_OFFSET(0x1E1237B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__20_OFFSET UNITYSDK_OFFSET(0x1E123FD0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__21_OFFSET UNITYSDK_OFFSET(0x1E124010)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__22_OFFSET UNITYSDK_OFFSET(0x1E1240B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__23_OFFSET UNITYSDK_OFFSET(0x1E124170)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__24_OFFSET UNITYSDK_OFFSET(0x1E1241B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__2_OFFSET UNITYSDK_OFFSET(0x1E123930)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__3_OFFSET UNITYSDK_OFFSET(0x1E1243A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__4_OFFSET UNITYSDK_OFFSET(0x1E124520)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__5_OFFSET UNITYSDK_OFFSET(0x1E124560)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__6_OFFSET UNITYSDK_OFFSET(0x1E1246E0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__7_OFFSET UNITYSDK_OFFSET(0x1E124A60)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__8_OFFSET UNITYSDK_OFFSET(0x1E124BE0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__9_OFFSET UNITYSDK_OFFSET(0x1E122CB0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass88_0_TypeDefinitionIndex = 21348;

	class LoginManager___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* __9__24; // 0x10
		::System::Action* __9__19; // 0x18
		::System::Action* __9__20; // 0x20
		::System::Action* __9__23; // 0x28
		::MiHoYo::SDK::JSONNode* model; // 0x30
		::System::Action_1<::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::LoginDataModel*>*>* __9__11; // 0x38
		::System::Action* __9__21; // 0x40
		::System::Action* __9__18; // 0x48
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x50
		::System::Action* __9__22; // 0x58
		::System::Int32 index; // 0x60
		::MiHoYo::SDK::LoginPattern pattern; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__9(::System::String* strArgs, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__9_OFFSET))(this, strArgs, callback);
		}

		::System::Void _OnCheckAccount_b__10(::System::String* strArgs, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__10_OFFSET))(this, strArgs, callback);
		}

		::System::Void _OnCheckAccount_b__11(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::LoginDataModel*>* response)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::LoginDataModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__11_OFFSET))(this, response);
		}

		::System::Void _OnCheckAccount_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__0_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__1_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__2(::MiHoYo::SDK::AccountModel* grantUserModel)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__2_OFFSET))(this, grantUserModel);
		}

		::System::Void _OnCheckAccount_b__12()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__12_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__13()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__13_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__18()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__18_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__19()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__19_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__20()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__20_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__21()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__21_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__22()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__22_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__23()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__23_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__24(::System::String* ticket)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__24_OFFSET))(this, ticket);
		}

		::System::Void _OnCheckAccount_b__14()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__14_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__16()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__16_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__3_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__4(::MiHoYo::SDK::AccountModel* accountModel)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__4_OFFSET))(this, accountModel);
		}

		::System::Void _OnCheckAccount_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__5_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__6(::System::String* name, ::System::String* idcard, ::System::String* operation)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__6_OFFSET))(this, name, idcard, operation);
		}

		::System::Void _OnCheckAccount_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__7_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__8_OFFSET))(this);
		}
	};
}
