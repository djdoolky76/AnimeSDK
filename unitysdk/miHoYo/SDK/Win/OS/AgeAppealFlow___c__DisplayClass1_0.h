#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::UI::OS { class IWinPaymentBlockedDialog; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F1D440)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x13F1D880)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET UNITYSDK_OFFSET(0x13F1DA40)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET UNITYSDK_OFFSET(0x13F1DBA0)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET UNITYSDK_OFFSET(0x13F1DA20)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAppealFlow___c__DisplayClass1_0_TypeDefinitionIndex = 44341;

	class AgeAppealFlow___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::String* payload; // 0x10
		::System::Action_2<::System::Int32, ::System::String*>* __9__3; // 0x18
		::System::String* type; // 0x20
		::System::Action* onCancel; // 0x28
		::MiHoYo::SDK::UI::OS::IWinPaymentBlockedDialog* dialog; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET))(this);
		}

		::System::Void _Show_b__3(::System::Int32 EFF6FE5826549D43, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET))(this, EFF6FE5826549D43, F07B6055D5A1CF3E);
		}

		::System::Void _Show_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET))(this);
		}

		::System::Void _Show_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET))(this);
		}
	};
}
