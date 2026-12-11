#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS82_0__CREATETRIGGERENTITY_B__0_OFFSET UNITYSDK_OFFSET(0xC562180)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS82_0__CREATETRIGGERENTITY_B__1_OFFSET UNITYSDK_OFFSET(0xC562350)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS82_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC562170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass82_0_TypeDefinitionIndex = 13177;

	class BlueprintModule___c__DisplayClass82_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x10
		::System::UInt64 blueprintGUID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS82_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateTriggerEntity_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS82_0__CREATETRIGGERENTITY_B__0_OFFSET))(this);
		}

		::System::Void _CreateTriggerEntity_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS82_0__CREATETRIGGERENTITY_B__1_OFFSET))(this);
		}
	};
}
