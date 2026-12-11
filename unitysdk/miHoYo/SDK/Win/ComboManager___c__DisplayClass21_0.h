#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }
namespace MiHoYo::SDK::Win { class ComboManager; }
namespace MiHoYo::SDK::Win { class WeGameSessionTicketModel; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13ECD670)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__0_OFFSET UNITYSDK_OFFSET(0x13ECD680)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__10_OFFSET UNITYSDK_OFFSET(0x13ED0290)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__11_OFFSET UNITYSDK_OFFSET(0x13ED0A40)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__15_OFFSET UNITYSDK_OFFSET(0x13ED23A0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__16_OFFSET UNITYSDK_OFFSET(0x13ED2520)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__17_OFFSET UNITYSDK_OFFSET(0x13ED2550)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__1_OFFSET UNITYSDK_OFFSET(0x13ECDF40)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__4_OFFSET UNITYSDK_OFFSET(0x13ECEDB0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__5_OFFSET UNITYSDK_OFFSET(0x13ECEE00)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__6_OFFSET UNITYSDK_OFFSET(0x13ECF410)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass21_0_TypeDefinitionIndex = 44191;

	class ComboManager___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::System::Action_3<::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*>* __9__17; // 0x10
		::System::Action* __9__4; // 0x18
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* __9__6; // 0x20
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* __9__11; // 0x28
		::MiHoYo::SDK::Win::ComboManager* __4__this; // 0x30
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* __9__1; // 0x38
		::System::Action_1<::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*>* __9__16; // 0x40
		::System::Action_1<::System::String*>* callback; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__0(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__0_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::Void _Login_b__1(::MiHoYo::SDK::NetworkResponseModel* E1A096F43496D8FA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__1_OFFSET))(this, E1A096F43496D8FA);
		}

		::System::Void _Login_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__4_OFFSET))(this);
		}

		::System::Void _Login_b__5(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::Win::WeGameSessionTicketModel*>* FC075119AFA6D863)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::Win::WeGameSessionTicketModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__5_OFFSET))(this, FC075119AFA6D863);
		}

		::System::Void _Login_b__6(::MiHoYo::SDK::NetworkResponseModel* E1A096F43496D8FA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__6_OFFSET))(this, E1A096F43496D8FA);
		}

		::System::Void _Login_b__10(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__10_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _Login_b__11(::MiHoYo::SDK::NetworkResponseModel* E1A096F43496D8FA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__11_OFFSET))(this, E1A096F43496D8FA);
		}

		::System::Void _Login_b__15()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__15_OFFSET))(this);
		}

		::System::Void _Login_b__16(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__16_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _Login_b__17(::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E, ::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS21_0__LOGIN_B__17_OFFSET))(this, B8B007D6F7F41854, F07B6055D5A1CF3E, B31C0E1B0C48181F);
		}
	};
}
