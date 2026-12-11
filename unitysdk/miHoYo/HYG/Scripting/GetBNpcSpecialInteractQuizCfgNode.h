#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALINTERACTQUIZCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3602A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSpecialInteractQuizCfgNode_TypeDefinitionIndex = 12379;

	class GetBNpcSpecialInteractQuizCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALINTERACTQUIZCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
