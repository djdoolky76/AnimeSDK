#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSCTOPICTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD02E970)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCSCTopicTagCfgNode_TypeDefinitionIndex = 1775;

	class GetBNPCSCTopicTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSCTOPICTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
