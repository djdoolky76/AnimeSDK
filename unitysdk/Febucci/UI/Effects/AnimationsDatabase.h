#pragma once
#include "unitysdk/unitysdk.h"

#define FEBUCCI_UI_EFFECTS_ANIMATIONSDATABASE_GET_ISCASESENSITIVE_OFFSET UNITYSDK_OFFSET(0xD992EB0)
#define FEBUCCI_UI_EFFECTS_ANIMATIONSDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD992EC0)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int AnimationsDatabase_TypeDefinitionIndex = 60115;

	class AnimationsDatabase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSDATABASE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsCaseSensitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_ANIMATIONSDATABASE_GET_ISCASESENSITIVE_OFFSET))(this);
		}
	};
}
