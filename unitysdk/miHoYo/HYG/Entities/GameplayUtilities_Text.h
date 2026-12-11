#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TEXT_GETTEXTBYARGS_OFFSET UNITYSDK_OFFSET(0x9B835A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Text_TypeDefinitionIndex = 22324;

	class GameplayUtilities_Text : public ::System::Object
	{
	public:
		static ::System::String* GetTextByArgs(::System::String* BCBDC8B54249E3F2, ::System::String* FB604118208BF797, ::System::String* EC4B10177A612A06, ::System::String* BE32C012FAEE7077)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TEXT_GETTEXTBYARGS_OFFSET))(BCBDC8B54249E3F2, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}
	};
}
