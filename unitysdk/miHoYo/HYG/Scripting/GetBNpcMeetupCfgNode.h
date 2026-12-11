#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCMEETUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1681C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcMeetupCfgNode_TypeDefinitionIndex = 17465;

	class GetBNpcMeetupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCMEETUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
