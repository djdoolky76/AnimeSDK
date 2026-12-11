#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTAVATARTYPENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC84050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListAvatarTypeNode_TypeDefinitionIndex = 15865;

	class FixedListAvatarTypeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTAVATARTYPENODE__CTOR_OFFSET))(this);
		}
	};
}
