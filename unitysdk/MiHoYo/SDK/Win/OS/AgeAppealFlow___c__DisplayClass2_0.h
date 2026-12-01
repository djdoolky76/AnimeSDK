#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class Web; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1F3137A0)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__0_OFFSET UNITYSDK_OFFSET(0x1F3137B0)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__1_OFFSET UNITYSDK_OFFSET(0x1F313810)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__2_OFFSET UNITYSDK_OFFSET(0x1F313910)
#define MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__3_OFFSET UNITYSDK_OFFSET(0x1F313AB0)

namespace MiHoYo::SDK::Win::OS
{
	inline static constexpr unsigned int AgeAppealFlow___c__DisplayClass2_0_TypeDefinitionIndex = 21450;

	class AgeAppealFlow___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Web* ageAppealWebview; // 0x10
		::System::Action_2<::System::Int32, ::System::String*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenAgeAppealWeb_b__0(::MiHoYo::SDK::Web* web)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Web*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__0_OFFSET))(this, web);
		}

		::System::Void _OpenAgeAppealWeb_b__1(::MiHoYo::SDK::JSONNode* node)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__1_OFFSET))(this, node);
		}

		::System::Void _OpenAgeAppealWeb_b__2(::MiHoYo::SDK::JSONNode* node)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__2_OFFSET))(this, node);
		}

		::System::Boolean _OpenAgeAppealWeb_b__3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_OS_AGEAPPEALFLOW___C__DISPLAYCLASS2_0__OPENAGEAPPEALWEB_B__3_OFFSET))(this);
		}
	};
}
