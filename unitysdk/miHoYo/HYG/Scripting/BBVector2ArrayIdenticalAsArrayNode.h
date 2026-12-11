#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCDE650)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector2ArrayIdenticalAsArrayNode_TypeDefinitionIndex = 10518;

	class BBVector2ArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR2ARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
