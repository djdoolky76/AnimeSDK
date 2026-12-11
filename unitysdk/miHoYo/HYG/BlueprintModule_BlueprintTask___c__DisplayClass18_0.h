#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BlueprintPlacementTaskFinishRsp; }
namespace miHoYo::HYG { class BlueprintModule_BlueprintTask; }

#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC55EB30)
#define MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK___C__DISPLAYCLASS18_0__UPDATECONDITION_B__0_OFFSET UNITYSDK_OFFSET(0xC560F00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule_BlueprintTask___c__DisplayClass18_0_TypeDefinitionIndex = 13164;

	class BlueprintModule_BlueprintTask___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BlueprintModule_BlueprintTask* __4__this; // 0x10
		::System::UInt64 bpGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void _UpdateCondition_b__0(::Proto::BlueprintPlacementTaskFinishRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE_BLUEPRINTTASK___C__DISPLAYCLASS18_0__UPDATECONDITION_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
