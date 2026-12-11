#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCDESIGNPASSRUBRICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F34F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcDesignPassRubricCfgNode_TypeDefinitionIndex = 14800;

	class GetBNpcDesignPassRubricCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCDESIGNPASSRUBRICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
