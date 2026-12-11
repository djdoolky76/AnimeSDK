#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_GAMEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xABC6EC0)
#define MIHOYO_GAMEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xABC6F00)
#define MIHOYO_GAMEMANAGER___C__RESTARTGAME_B__110_0_OFFSET UNITYSDK_OFFSET(0xABC6F10)

namespace miHoYo
{
	inline static constexpr unsigned int GameManager___c_TypeDefinitionIndex = 4433;

	class GameManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameManager___c_TypeDefinitionIndex)->GetStaticField(0xB078, 2);
		}
		static ::System::Action** StaticGet___9__110_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GameManager___c_TypeDefinitionIndex)->GetStaticField(0xB080, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void _RestartGame_b__110_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_GAMEMANAGER___C__RESTARTGAME_B__110_0_OFFSET))(this);
		}
	};
}
