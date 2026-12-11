#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDINENPCLIKESCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD077B70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDineNpcLikeScoreCfgNode_TypeDefinitionIndex = 17099;

	class GetBDineNpcLikeScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDINENPCLIKESCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
