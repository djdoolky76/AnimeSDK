#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK::Win { class ComboManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__BEFOREVERIFY_B__0_OFFSET UNITYSDK_OFFSET(0x13ED3ED0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__BEFOREVERIFY_B__1_OFFSET UNITYSDK_OFFSET(0x13ED4600)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__BEFOREVERIFY_B__2_OFFSET UNITYSDK_OFFSET(0x13ED4690)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED3EC0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass54_0_TypeDefinitionIndex = 44209;

	class ComboManager___c__DisplayClass54_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Win::ComboManager* __4__this; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18
		::System::Action_1<::System::String*>* __9__2; // 0x20
		::System::Action_1<::System::String*>* __9__1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__CTOR_OFFSET))(this);
		}

		::System::Void _BeforeVerify_b__0(::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__BEFOREVERIFY_B__0_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _BeforeVerify_b__1(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__BEFOREVERIFY_B__1_OFFSET))(this, F5A00129B31EBC0C);
		}

		::System::Void _BeforeVerify_b__2(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS54_0__BEFOREVERIFY_B__2_OFFSET))(this, F5A00129B31EBC0C);
		}
	};
}
