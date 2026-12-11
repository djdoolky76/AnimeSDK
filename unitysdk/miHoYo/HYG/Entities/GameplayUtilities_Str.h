#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_GETSTRLENGTH_OFFSET UNITYSDK_OFFSET(0x99C7840)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_ISNOTEMPTYSTR_OFFSET UNITYSDK_OFFSET(0x99C7A30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x99C78E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_ISNULLORWHITESPACE_OFFSET UNITYSDK_OFFSET(0x99C7990)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Str_TypeDefinitionIndex = 22163;

	class GameplayUtilities_Str : public ::System::Object
	{
	public:
		static ::System::Int32 GetStrLength(::System::String* B672955B96487E21)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_GETSTRLENGTH_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean IsNullOrEmpty(::System::String* B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_ISNULLOREMPTY_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean IsNullOrWhiteSpace(::System::String* B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_ISNULLORWHITESPACE_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean IsNotEmptyStr(::System::String* B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STR_ISNOTEMPTYSTR_OFFSET))(B672955B96487E21);
		}
	};
}
