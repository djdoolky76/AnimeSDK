#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFAVORCHATCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA46BE50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFavorChatCfgNode_TypeDefinitionIndex = 24979;

	class GetBNpcFavorChatCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFAVORCHATCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
