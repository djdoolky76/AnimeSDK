#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcBlueprintSeedBoxRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS169_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC562080)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS169_0__UPDATENPCBLUEPRINTSEEDBOX_B__0_OFFSET UNITYSDK_OFFSET(0xC562090)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass169_0_TypeDefinitionIndex = 13174;

	class BlueprintModule___c__DisplayClass169_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS169_0__CTOR_OFFSET))(this);
		}

		::System::Void _UpdateNpcBlueprintSeedBox_b__0(::Proto::UpdateNpcBlueprintSeedBoxRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcBlueprintSeedBoxRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS169_0__UPDATENPCBLUEPRINTSEEDBOX_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
