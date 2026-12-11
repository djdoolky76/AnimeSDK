#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCAFFAIRCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8929FA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcAffairCfgNode_TypeDefinitionIndex = 19761;

	class GetBNpcAffairCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCAFFAIRCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
