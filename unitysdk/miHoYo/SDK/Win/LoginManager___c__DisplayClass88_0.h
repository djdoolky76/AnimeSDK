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

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEC940)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x13DED190)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__10_OFFSET UNITYSDK_OFFSET(0x13DECB30)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__11_OFFSET UNITYSDK_OFFSET(0x13DECDB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__12_OFFSET UNITYSDK_OFFSET(0x13DED3D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__13_OFFSET UNITYSDK_OFFSET(0x13DED410)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__14_OFFSET UNITYSDK_OFFSET(0x13DEDD30)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__16_OFFSET UNITYSDK_OFFSET(0x13DEDD80)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__18_OFFSET UNITYSDK_OFFSET(0x13DEDA90)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__19_OFFSET UNITYSDK_OFFSET(0x13DEDAE0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__1_OFFSET UNITYSDK_OFFSET(0x13DED280)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__20_OFFSET UNITYSDK_OFFSET(0x13DEDB60)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__21_OFFSET UNITYSDK_OFFSET(0x13DEDBA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__22_OFFSET UNITYSDK_OFFSET(0x13DEDBF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__23_OFFSET UNITYSDK_OFFSET(0x13DEDC70)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__24_OFFSET UNITYSDK_OFFSET(0x13DEDCB0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__2_OFFSET UNITYSDK_OFFSET(0x13DED370)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__3_OFFSET UNITYSDK_OFFSET(0x13DEDE00)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__4_OFFSET UNITYSDK_OFFSET(0x13DEDEF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__5_OFFSET UNITYSDK_OFFSET(0x13DEDF40)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__6_OFFSET UNITYSDK_OFFSET(0x13DEE030)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__7_OFFSET UNITYSDK_OFFSET(0x13DEE2B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__8_OFFSET UNITYSDK_OFFSET(0x13DEE3A0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__9_OFFSET UNITYSDK_OFFSET(0x13DEC950)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass88_0_TypeDefinitionIndex = 43783;

	class LoginManager___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::System::Action* __9__22; // 0x10
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x18
		::System::Action* __9__19; // 0x20
		::System::Action* __9__21; // 0x28
		::System::Action_1<::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::LoginDataModel*>*>* __9__11; // 0x30
		::System::Action* __9__23; // 0x38
		::MiHoYo::SDK::JSONNode* model; // 0x40
		::System::Action* __9__18; // 0x48
		::System::Action_1<::System::String*>* __9__24; // 0x50
		::System::Action* __9__20; // 0x58
		::MiHoYo::SDK::LoginPattern pattern; // 0x60
		::System::Int32 index; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__9(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__9_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _OnCheckAccount_b__10(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__10_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _OnCheckAccount_b__11(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::LoginDataModel*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::LoginDataModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__11_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _OnCheckAccount_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__0_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__1_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__2(::MiHoYo::SDK::AccountModel* FFC8DE0AC9751E91)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__2_OFFSET))(this, FFC8DE0AC9751E91);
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

		::System::Void _OnCheckAccount_b__24(::System::String* BFCCF207E9D678FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__24_OFFSET))(this, BFCCF207E9D678FD);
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

		::System::Void _OnCheckAccount_b__4(::MiHoYo::SDK::AccountModel* FF476BB720E7B830)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__4_OFFSET))(this, FF476BB720E7B830);
		}

		::System::Void _OnCheckAccount_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__5_OFFSET))(this);
		}

		::System::Void _OnCheckAccount_b__6(::System::String* E72BDBB74FF9E4A2, ::System::String* B235F658810E71F6, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS88_0__ONCHECKACCOUNT_B__6_OFFSET))(this, E72BDBB74FF9E4A2, B235F658810E71F6, AB15D141AA907F63);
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
