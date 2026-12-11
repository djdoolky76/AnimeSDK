#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCDEFAULTPICNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA5D2C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcDefaultPicNode_TypeDefinitionIndex = 9725;

	class GetBNpcDefaultPicNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCDEFAULTPICNODE__CTOR_OFFSET))(this);
		}
	};
}
