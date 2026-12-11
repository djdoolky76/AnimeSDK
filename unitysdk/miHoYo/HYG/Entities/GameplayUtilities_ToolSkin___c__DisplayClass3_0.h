#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B90180)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__DISPLAYCLASS3_0__SWITCHTOOLSKINWITHPERFORM_B__0_OFFSET UNITYSDK_OFFSET(0x9B90DA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_ToolSkin___c__DisplayClass3_0_TypeDefinitionIndex = 22332;

	class GameplayUtilities_ToolSkin___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Entities::Entity player; // 0x18
		::System::UInt32 toolCfgId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _SwitchToolSkinWithPerform_b__0(::System::Int32 EFF6FE5826549D43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOLSKIN___C__DISPLAYCLASS3_0__SWITCHTOOLSKINWITHPERFORM_B__0_OFFSET))(this, EFF6FE5826549D43);
		}
	};
}
