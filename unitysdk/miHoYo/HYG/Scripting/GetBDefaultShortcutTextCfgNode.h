#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDEFAULTSHORTCUTTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA20A230)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDefaultShortcutTextCfgNode_TypeDefinitionIndex = 24195;

	class GetBDefaultShortcutTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDEFAULTSHORTCUTTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
