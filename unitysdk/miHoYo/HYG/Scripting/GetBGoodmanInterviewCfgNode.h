#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGOODMANINTERVIEWCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86A150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGoodmanInterviewCfgNode_TypeDefinitionIndex = 14559;

	class GetBGoodmanInterviewCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGOODMANINTERVIEWCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
