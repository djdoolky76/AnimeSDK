#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_CASTTOGAMEPLAYTAGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB80C060)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CastToGameplayTagNode_TypeDefinitionIndex = 9026;

	class CastToGameplayTagNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_CASTTOGAMEPLAYTAGNODE__CTOR_OFFSET))(this);
		}
	};
}
