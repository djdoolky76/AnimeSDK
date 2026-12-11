#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNTAGCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5904E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurnTagClassifyCfgNode_TypeDefinitionIndex = 25399;

	class GetBFurnTagClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNTAGCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
