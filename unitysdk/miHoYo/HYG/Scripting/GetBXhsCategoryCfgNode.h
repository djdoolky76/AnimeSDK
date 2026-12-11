#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSCATEGORYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD65920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsCategoryCfgNode_TypeDefinitionIndex = 10646;

	class GetBXhsCategoryCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSCATEGORYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
