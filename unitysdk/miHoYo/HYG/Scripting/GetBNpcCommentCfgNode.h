#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCCOMMENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5BE4F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcCommentCfgNode_TypeDefinitionIndex = 8063;

	class GetBNpcCommentCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCCOMMENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
