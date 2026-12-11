#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG { class BlueprintModule; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS167_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC561F60)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS167_0__TRYACTIVENPCBLUEPRINT_B__0_OFFSET UNITYSDK_OFFSET(0xC561F70)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS167_0__TRYACTIVENPCBLUEPRINT_B__1_OFFSET UNITYSDK_OFFSET(0xC562050)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass167_0_TypeDefinitionIndex = 13173;

	class BlueprintModule___c__DisplayClass167_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x10
		::miHoYo::HYG::Entities::NPCLogicData* logicData; // 0x18
		::System::Action* __9__1; // 0x20
		::System::UInt32 npcId; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 performanceId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS167_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryActiveNpcBlueprint_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS167_0__TRYACTIVENPCBLUEPRINT_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _TryActiveNpcBlueprint_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS167_0__TRYACTIVENPCBLUEPRINT_B__1_OFFSET))(this);
		}
	};
}
