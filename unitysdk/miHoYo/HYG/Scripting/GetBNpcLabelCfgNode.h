#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCLABELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE46D70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcLabelCfgNode_TypeDefinitionIndex = 16494;

	class GetBNpcLabelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCLABELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
