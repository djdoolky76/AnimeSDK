#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTUTORIALHANDBOOKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D5A80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTutorialHandbookCfgNode_TypeDefinitionIndex = 13840;

	class GetBTutorialHandbookCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTUTORIALHANDBOOKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
