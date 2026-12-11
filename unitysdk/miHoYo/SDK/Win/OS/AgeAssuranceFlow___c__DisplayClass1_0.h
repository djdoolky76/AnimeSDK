#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::UI::OS { class IWinAgeAssuranceRequiredDialog; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E6D8D0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x13E6DD10)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET UNITYSDK_OFFSET(0x13E6DED0)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET UNITYSDK_OFFSET(0x13E6E030)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET UNITYSDK_OFFSET(0x13E6DEB0)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAssuranceFlow___c__DisplayClass1_0_TypeDefinitionIndex = 44058;

	class AgeAssuranceFlow___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::String* type; // 0x10
		::MiHoYo::SDK::UI::OS::IWinAgeAssuranceRequiredDialog* dialog; // 0x18
		::System::Action* onCancel; // 0x20
		::System::String* payload; // 0x28
		::System::Action_2<::System::Int32, ::System::String*>* __9__3; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET))(this);
		}

		::System::Void _Show_b__3(::System::Int32 EFF6FE5826549D43, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET))(this, EFF6FE5826549D43, F07B6055D5A1CF3E);
		}

		::System::Void _Show_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET))(this);
		}

		::System::Void _Show_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET))(this);
		}
	};
}
