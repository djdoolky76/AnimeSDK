#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCLIKEAFFAIRCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD341DD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcLikeAffairCfgNode_TypeDefinitionIndex = 18139;

	class GetBNpcLikeAffairCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCLIKEAFFAIRCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
