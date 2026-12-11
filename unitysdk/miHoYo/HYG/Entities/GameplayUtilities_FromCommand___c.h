#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9906E40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9906E80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__OPENUI_B__1_0_OFFSET UNITYSDK_OFFSET(0x9906E90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_FromCommand___c_TypeDefinitionIndex = 22068;

	class GameplayUtilities_FromCommand___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__1_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_FromCommand___c_TypeDefinitionIndex)->GetStaticField(0x81D0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_FromCommand___c_TypeDefinitionIndex)->GetStaticField(0x81D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__CTOR_OFFSET))(this);
		}

		::System::Void _OpenUI_b__1_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__OPENUI_B__1_0_OFFSET))(this);
		}
	};
}
