#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFAVORSPARKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD53FC60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFavorSparkCfgNode_TypeDefinitionIndex = 19037;

	class GetBNpcFavorSparkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFAVORSPARKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
