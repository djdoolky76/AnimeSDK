#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTHIDCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EF220)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcThidClassifyCfgNode_TypeDefinitionIndex = 18367;

	class GetBNpcThidClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTHIDCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
