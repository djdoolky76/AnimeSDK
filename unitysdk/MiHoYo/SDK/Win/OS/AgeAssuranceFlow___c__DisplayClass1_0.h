#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::UI::OS { class IWinAgeAssuranceRequiredDialog; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1E132770)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x1E132780)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__1_OFFSET UNITYSDK_OFFSET(0x1E132990)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__2_OFFSET UNITYSDK_OFFSET(0x1E132B60)
#define MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET UNITYSDK_OFFSET(0x1E132980)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAssuranceFlow___c__DisplayClass1_0_TypeDefinitionIndex = 21452;

	class AgeAssuranceFlow___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::String*>* __9__3; // 0x10
		::System::String* type; // 0x18
		::MiHoYo::SDK::UI::OS::IWinAgeAssuranceRequiredDialog* dialog; // 0x20
		::System::Action* onCancel; // 0x28
		::System::String* payload; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__0_OFFSET))(this);
		}

		::System::Void _Show_b__3(::System::Int32 retcode, ::System::String* msg)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEASSURANCEFLOW___C__DISPLAYCLASS1_0__SHOW_B__3_OFFSET))(this, retcode, msg);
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
