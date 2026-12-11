#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F1D870)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__0_OFFSET UNITYSDK_OFFSET(0x13F1DC40)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__1_OFFSET UNITYSDK_OFFSET(0x13F1DC70)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__2_OFFSET UNITYSDK_OFFSET(0x13F1DD40)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__3_OFFSET UNITYSDK_OFFSET(0x13F1DEA0)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAppealFlow___c__DisplayClass2_0_TypeDefinitionIndex = 44342;

	class AgeAppealFlow___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::String*>* callback; // 0x10
		::MiHoYo::SDK::Web* ageAppealWebview; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenAgeAppealWeb_b__0(::MiHoYo::SDK::Web* BEAB263367AE2082)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__0_OFFSET))(this, BEAB263367AE2082);
		}

		::System::Void _OpenAgeAppealWeb_b__1(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__1_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void _OpenAgeAppealWeb_b__2(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__2_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean _OpenAgeAppealWeb_b__3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__3_OFFSET))(this);
		}
	};
}
