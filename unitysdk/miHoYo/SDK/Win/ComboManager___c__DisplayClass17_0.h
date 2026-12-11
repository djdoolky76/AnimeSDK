#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }
namespace MiHoYo::SDK::Win { class ComboManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13EC7AD0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__0_OFFSET UNITYSDK_OFFSET(0x13EC98A0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__1_OFFSET UNITYSDK_OFFSET(0x13EC7AE0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__2_OFFSET UNITYSDK_OFFSET(0x13EC8710)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__6_OFFSET UNITYSDK_OFFSET(0x13EC9920)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__7_OFFSET UNITYSDK_OFFSET(0x13EC9950)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__8_OFFSET UNITYSDK_OFFSET(0x13ECA790)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass17_0_TypeDefinitionIndex = 44183;

	class ComboManager___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* __9__2; // 0x10
		::System::Action_1<::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*>* __9__8; // 0x18
		::System::String* authTicket; // 0x20
		::System::String* thirdpartyType; // 0x28
		::System::String* traceId; // 0x30
		::System::Action_1<::System::String*>* callback; // 0x38
		::MiHoYo::SDK::Win::ComboManager* __4__this; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _Login_b__1(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__1_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _Login_b__2(::MiHoYo::SDK::NetworkResponseModel* E1A096F43496D8FA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__2_OFFSET))(this, E1A096F43496D8FA);
		}

		::System::Void _Login_b__0(::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E, ::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__0_OFFSET))(this, B8B007D6F7F41854, F07B6055D5A1CF3E, B31C0E1B0C48181F);
		}

		::System::Void _Login_b__6(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__6_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _Login_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__7_OFFSET))(this);
		}

		::System::Void _Login_b__8(::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::MiHoYo::SDK::AccountModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS17_0__LOGIN_B__8_OFFSET))(this, A936280392CF0003);
		}
	};
}
