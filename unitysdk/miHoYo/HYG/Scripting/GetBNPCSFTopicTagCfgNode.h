#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSFTOPICTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCECC180)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCSFTopicTagCfgNode_TypeDefinitionIndex = 16666;

	class GetBNPCSFTopicTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSFTOPICTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
