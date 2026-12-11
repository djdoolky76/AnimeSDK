#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCARCUSTOMIZATIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB284E90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCarCustomizationCfgNode_TypeDefinitionIndex = 6867;

	class GetBCarCustomizationCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCARCUSTOMIZATIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
