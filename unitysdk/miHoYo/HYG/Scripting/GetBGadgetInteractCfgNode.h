#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGADGETINTERACTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE049A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGadgetInteractCfgNode_TypeDefinitionIndex = 16383;

	class GetBGadgetInteractCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGADGETINTERACTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
